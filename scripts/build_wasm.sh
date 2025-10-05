#!/usr/bin/env bash
set -euo pipefail
source /opt/emsdk/emsdk_env.sh
cmake --preset wasm
cmake --build build/wasm -j
