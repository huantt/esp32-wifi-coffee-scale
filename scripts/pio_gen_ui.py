# PlatformIO pre-build hook: web/index.html -> src/web_ui.h
Import("env")
import subprocess, sys, os
subprocess.check_call([sys.executable, os.path.join(env["PROJECT_DIR"], "scripts", "gen_ui.py")])
