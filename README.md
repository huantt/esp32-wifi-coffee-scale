# WiFi Coffee Scale

**English** | [Tiếng Việt](README.vi.md)

A DIY coffee scale built on an **ESP32-S3** and an **HX711** load-cell amplifier. The ESP32 creates its own WiFi network and serves a web app, so you can open it on a phone, tablet or laptop and watch your brew in real time. No internet, no cloud, no app to install.

```
Load cell ──► HX711 ──► ESP32-S3 ──► WiFi (own access point) ──► Web UI
```

## Features

- **Live weight** at 10 Hz with a noise filter and a stable display.
- **Pour over mode**: published recipes (Kasuya 4:6, Hoffmann V60, Kalita Wave, iced 4:6 and more) plus a custom profile editor, pour timeline, brew timer, flow rate (g/s) and a live chart.
- **Espresso mode**: dose and ratio targets, timer from the first drip, stop alert, shot history.
- **On-device calibration** from the web UI or the serial console. The factor is saved to flash.
- **Auto-tare** after power-up, plus a one-tap tare button.
- **Fault detection** for a missing HX711 or garbage signal, shown as a warning in the UI.
- **Fully offline**: the web page is embedded in the firmware, with no CDN or external libraries.

> The web UI is available in **English** and **Vietnamese**. Pick the language with the globe button at the bottom of the home screen. The choice is remembered, and the first visit follows your browser language.

## Bill of materials

| Part | Notes |
|---|---|
| ESP32-S3 dev board | Developed on an N16R8 module (16 MB flash, 8 MB PSRAM), but any ESP32-S3 board should work |
| HX711 module | 24-bit load-cell ADC |
| Load cell | 4-wire bridge load cell (aluminium bar type, e.g. salvaged from a mini kitchen scale) |
| Capacitors (recommended) | 100 nF + 10 µF close to the HX711 VCC pin, for a cleaner supply |
| USB-C cable | Power and flashing |

## Wiring

![Wiring diagram](docs/wiring.svg)

**HX711 to ESP32-S3**

| HX711 | ESP32-S3 |
|---|---|
| VCC | 3V3 |
| GND | GND |
| DT / DOUT | GPIO4 |
| SCK / CLK | GPIO5 |

**Load cell to HX711**

| Load cell wire | HX711 pin |
|---|---|
| Red | E+ |
| Black | E− |
| White | A+ |
| Green | A− |

Notes:

- Wire colours vary between load cells. The red/black pair is normally the excitation (E+/E−) and white/green the signal (A+/A−). Check your cell's datasheet if you can.
- If the raw value goes **down** when you add weight, you can swap A+ and A−. This is optional, because calibration handles either sign.
- Do not drive GPIO4 (DT) as an output. The HX711 drives that line.
- Mount the load cell rigidly. Flex in the mounting shows up as drift.

## Getting started

### 1. Build and flash

Install [PlatformIO](https://platformio.org/) (VS Code extension, or `pip install platformio`), then clone the repo and run:

```bash
pio run -e usb -t upload      # board plugged into the native USB port
pio run -e esp32s3 -t upload  # board plugged into the UART (CH340/CH343) port
```

| Environment | Serial over | WiFi + web UI |
|---|---|---|
| `usb` | native USB port | yes |
| `esp32s3` | UART port | yes |
| `nowifi_usb` | native USB port | no (sensor only) |
| `nowifi` | UART port | no (sensor only) |

Tips:

- Most ESP32-S3 boards have two USB-C ports. If you see junk readings (`0`, `-1`, `1048575`, ...) on the UART port, try the native USB port.
- Close the serial monitor before uploading, because only one program can hold the port.
- If upload fails, hold **BOOT**, tap **RESET**, then release **BOOT** to enter download mode.
- The web page source is `web/index.html`. `src/web_ui.h` is generated from it automatically on every build.

### 2. Connect and weigh

1. Power the board. It starts a WiFi network named **`WifiScale`** with password **`12345678`**.
2. Join that network from your phone or laptop (it has no internet, which is expected).
3. Open **http://scale.local/** in your browser. If your device cannot resolve `.local` names (some Android phones and older systems), use **http://192.168.4.1/** instead. Type the address manually, as captive-portal pop-ups on phones are restricted browsers.

Change the network name, password or mDNS host with `WIFI_AP_SSID`, `WIFI_AP_PASS` and `WIFI_MDNS_HOST` in `src/web_app.h`. Please change the default password before sharing your build.

### 3. Calibrate

The firmware ships with a default factor measured on the author's load cell. **You must recalibrate for yours.** Use a known weight (a calibration weight, or anything you have weighed on a trusted scale). Heavier is better, ideally close to what you will measure.

1. Empty the scale.
2. In the web UI, open **Calibration**, enter the known weight in grams and press **Start**.
3. The board records the empty scale as zero (about 1 second), then asks you to place the weight.
4. Place the weight and keep it still. After about 1.5 s of stable signal the factor is computed, saved to flash and the scale zeroes itself.
5. If no stable weight is seen within 30 s, calibration times out. Try again.

The same thing works from the serial console: send `w113` (for a 113 g weight) followed by Enter.

The factor survives power cycles. Recalibrate if you change the load cell or swap A+/A−.

## Using the web UI

The home screen has three tiles:

- **Pour over**: pick a profile with the Profile chip, set coffee dose and water ratio, then press Start (or enable auto-start, which triggers when the weight rises above 10 g). The timeline fills as the brew progresses, and the chart shows weight and flow rate.
- **Espresso**: set dose, ratio and target time. The timer starts at the first drip, an alert tells you when to stop, and the last 8 shots are kept for comparison.
- **Calibration**: see above.

The big **Reset to 0** button tares the scale. Place your dripper or cup first, then tare. **Double tap** the scale quickly (a short press on the platform, twice) to tare it too; this is ignored while a brew is running and can be switched off on the Calibration page. Settings are kept in your browser's localStorage.

You can preview the UI without hardware: run `python3 scripts/gen_ui.py` and open `web/preview.html`, which uses a simulated scale.

## Serial console

Open the monitor at **115200 baud**:

```bash
pio device monitor
```

| Command | Action |
|---|---|
| `r` | Read raw value once |
| `s` / `p` | Start / pause continuous serial logging (the sensor keeps sampling for the web UI) |
| `t` | Tare (averages 10 samples, 3 s timeout) |
| `w<grams>` + Enter | Calibrate with a known weight, e.g. `w113` |
| `d` | Wiring diagnostic (checks that DT and SCK reach the chip) |
| `i` | HX711 info (factor, tare, signal state) |
| `h` | Help |

Example log:

```text
[BOOT] ESP32-S3 started
[HX711] Initializing...
[WIFI] AP "WifiScale" started, open http://192.168.4.1/
[WIFI] mDNS: http://scale.local/
[HX711] Connected
[SENSOR] READY
[RAW] 95850 | ready=1 min=95850 max=96551 delta=701 ok=52 notready=0 net=-6386 g=-9.10
```

Fields: `raw`, `min`/`max` over a 5 s window, `delta` (max − min, a quick noise indicator), successful reads (`ok`), HX711 not-ready events (`notready`), `net` (raw − tare) and `g` (grams, once tared and calibrated).

## Troubleshooting

| Symptom | Likely cause |
|---|---|
| `[ERROR] HX711 not ready` repeats | Wrong DOUT/SCK pins, missing VCC/GND, loose wire |
| Raw is always `0`, `-1`, `1048575`, `8388607` or the UI shows "invalid signal" | DT/SCK/VCC loose or badly soldered. Try the native USB port. `is_ready()` alone cannot detect this |
| Large, jumpy `delta` | Long or loose wires, noisy supply, vibration, load cell not rigidly mounted |
| Raw does not change with weight | Load cell wires on the wrong pair (E vs A) |
| Tare timeout | HX711 not ready or garbage signal for 3 s |
| Calibration timeout | Weight too light, moving, or scale vibrating |
| No `WifiScale` network | Old firmware, or the board did not boot (check serial) |
| UI shows no updates | Check the connection badge, reload the page, make sure you are on the `WifiScale` network |
| No serial output | Wrong USB port for the chosen environment, or wrong baud rate (115200) |

## Noise and accuracy

Real-world numbers from the author's build, so you know what to expect:

- With WiFi at full power the radio injects periodic noise into the HX711 (sd around 1850 counts). The firmware lowers the AP TX power to 5 dBm (`WIFI_AP_TX_POWER` in `src/web_app.h`), which brings it to about 45 counts, close to the WiFi-off level.
- Pour over needs about 0.1 g resolution. A clean supply (100 nF + 10 µF at the HX711), short wires and a rigid load cell mount matter more than any software filter.
- The baseline drifts between power-ups and when the cell is touched, so always tare before measuring.
- Linearity has only been checked with a single calibration point.

## Project structure

| Path | Purpose |
|---|---|
| `src/sensor.*` | All HX711 logic: sampling, tare, calibration state machine, bad-signal detection. No Serial or web code |
| `src/web_app.*` | WiFi AP, HTTP server for the page, WebSocket server (port 81) streaming state and receiving commands |
| `src/main.cpp` | Serial command parser and event dispatch |
| `src/diag.*` | Wiring diagnostic (`d` command) |
| `web/index.html` | Web UI source (single file, no external dependencies) |
| `web/locales/*.json` | UI translations, one file per language (`en.json` is the reference) |
| `web/vendor/` | Vendored [i18next](https://www.i18next.com/) (MIT), inlined into the page because the access point has no internet |
| `web/mock.js` | Simulated scale for the browser preview |
| `scripts/gen_ui.py` | Generates `src/web_ui.h` from `web/index.html` (runs before each build) |
| `docs/wiring.svg` | Wiring diagram |

Libraries: [`bogde/HX711`](https://github.com/bogde/HX711) and [`links2004/WebSockets`](https://github.com/Links2004/arduinoWebSockets). WiFi, WebServer and Preferences come with the Arduino-ESP32 core.

The WebSocket protocol is simple: the device sends JSON state at 10 Hz, and the client sends the text commands `tare`, `cal:<grams>` and `calcancel`.

## Adding a language

The UI uses [i18next](https://www.i18next.com/), embedded in the page so everything stays offline.

1. Copy `web/locales/en.json` to `web/locales/<code>.json` (for example `fr.json`).
2. Translate the values and set `lang.native` to the language's own name (for example `"Français"`). Keep the keys and the `{{placeholders}}` unchanged.
3. Build. The language appears in the picker automatically. `scripts/gen_ui.py` prints a warning for every key that is missing, and missing keys fall back to English.

## Roadmap

- Join an existing home WiFi (STA mode)
- Brew recipes
- Data export

Ideas and pull requests are welcome.

## License

[MIT](LICENSE). The vendored i18next is MIT licensed (`web/vendor/i18next.LICENSE`). Pour-over recipes are taken from [coffeejson.org](https://coffeejson.org/recipes) (CC0).
