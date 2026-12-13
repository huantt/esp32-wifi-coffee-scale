#!/usr/bin/env python3
"""Generate src/web_ui.h (firmware) and web/preview.html (browser preview) from web/index.html.

Edit web/index.html only. Open web/preview.html in a browser to preview with a simulated scale.
Runs automatically before every PlatformIO build (see platformio.ini extra_scripts).

Translations: every web/locales/<code>.json becomes a language. They are inlined (together with the
vendored web/vendor/i18next.min.js) into the page, because the access point has no internet for a CDN.
English (en.json) is the reference; missing keys in other languages are reported as warnings and
fall back to English at runtime."""
import glob, json, os, sys

root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
read = lambda *p: open(os.path.join(root, *p), encoding="utf-8").read()
html = read("web", "index.html")

# --- locales: en first, then the others alphabetically ---
locales = {}
for f in sorted(glob.glob(os.path.join(root, "web", "locales", "*.json"))):
    locales[os.path.basename(f)[:-5]] = json.load(open(f, encoding="utf-8"))
if "en" not in locales:
    sys.exit("web/locales/en.json is required (reference language and fallback)")
locales = {k: locales[k] for k in ["en"] + [c for c in locales if c != "en"]}

def flat(d, pre=""):
    out = {}
    for k, v in d.items():
        out.update(flat(v, pre + k + ".") if isinstance(v, dict) else {pre + k: v})
    return out

ref = flat(locales["en"])
for code, loc in locales.items():
    if "native" not in loc.get("lang", {}):
        sys.exit('web/locales/%s.json needs "lang": {"native": "<language name>"}' % code)
    fl = flat(loc)
    for k in sorted(set(ref) - set(fl)):
        print("[i18n] WARNING %s.json: missing key %s (falls back to English)" % (code, k))
    for k in sorted(set(fl) - set(ref)):
        print("[i18n] WARNING %s.json: key %s does not exist in en.json" % (code, k))

def js_safe(text):
    return text.replace("</", "<\\/")  # never let inlined JS/JSON close the <script> tag

html = html.replace("/*@I18NEXT@*/", js_safe(read("web", "vendor", "i18next.min.js")), 1)
html = html.replace("/*@LOCALES@*/", "const LOCALES=" + js_safe(json.dumps(locales, ensure_ascii=False, separators=(",", ":"))) + ";", 1)

if ')rawliteral"' in html:
    sys.exit('generated page must not contain )rawliteral"')

header = ("// GENERATED from web/index.html by scripts/gen_ui.py. Do not edit; edit web/index.html instead.\n"
          "#pragma once\n#include <Arduino.h>\n\n"
          'static const char INDEX_HTML[] PROGMEM = R"rawliteral(' + html + ')rawliteral";\n')
out = os.path.join(root, "src", "web_ui.h")
if not os.path.exists(out) or open(out, encoding="utf-8").read() != header:
    open(out, "w", encoding="utf-8").write(header)

# Preview: put the simulator in its own script right before the main (last) script.
mock = read("web", "mock.js")
i = html.rindex("<script>")
open(os.path.join(root, "web", "preview.html"), "w", encoding="utf-8").write(
    html[:i] + "<script>" + mock + "</script>\n" + html[i:])
