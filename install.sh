#!/bin/sh
meson setup --reconfigure build
meson compile -C build
sudo cp build/hand /usr/local/bin/hand.new && sudo mv /usr/local/bin/hand.new /usr/local/bin/hand
# terminfo entries hand and hand-direct, system-wide (TERM=hand by default)
sudo tic -x -e hand,hand-direct build/hand.info.preprocessed

echo "testing PATH:"
which hand
