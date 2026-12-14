#!/bin/sh
meson setup --reconfigure build
meson compile -C build
sudo cp build/foot /usr/local/bin/hand.new && sudo mv /usr/local/bin/hand.new /usr/local/bin/hand

echo "testing PATH:"
which hand
