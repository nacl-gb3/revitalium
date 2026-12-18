#!/bin/sh

meson setup --reconfigure build --buildtype debug
ninja -C build
rsync -arv build/ports-juce6.0/revitalium.vst3/ ~/.vst3/revitalium.vst3/
