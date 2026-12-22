#!/usr/bin/env bash
# Runs a test program that opens a window inside a fresh Xvfb (xvfb-run) when there is no X display or KAMITE_SMOKE_XVFB=1,
# else on $DISPLAY.
#   run_in_xvfb.sh <test program> [arguments]
set -euo pipefail
smoke="$1"
shift
if [[ -z "${DISPLAY:-}" || "${KAMITE_SMOKE_XVFB:-0}" == 1 ]]; then
    if ! command -v xvfb-run >/dev/null; then
        echo "run_in_xvfb.sh: no X display and no xvfb-run" >&2
        exit 1
    fi
    exec xvfb-run -a -s "-screen 0 1280x1024x24" "$smoke" "$@"
fi
exec "$smoke" "$@"
