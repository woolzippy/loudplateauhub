#!/usr/bin/env bash
set -e
REPO="woolzippy/loudplateauhub"
TAG="crimson-anchor-cosmic-harbor"
LIB="driven-moon.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl --max-time 180 -fsSL --retry 3 --connect-timeout 15 -o "$LIB" "$URL"
g++ -o app -std=c++17 -pthread -O2 main.cpp swift_compass.cpp "$LIB" && ./app
