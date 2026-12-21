#!/usr/bin/env bash
set -e
LIB="basil-jug.a"
TAG="gentle-delta-bright-anchor"
REPO="sleepycometed/curryrelay"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --timeout=15 --tries=3 -q "$URL" -O "$LIB"
g++ -O2 -pthread -std=c++17 -o app main.cpp vivid_crescent_p1.cpp vivid_crescent_p2.cpp "$LIB" && ./app
