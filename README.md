# Revitalium

Fork of DISTRHO's Vitalium; currently just the main repo, but with every other port removed;
I will organize it better once I figure out what is going on (because I know nothing rn lol)

Will mainly be adding bug fixes since I don't know enough about synths to know what I am missing

If I add anything, it will probably be something related to VGM.

This is an artisan project; to my knowledge, no AI was used on this codebase as of the current commit;

No PRs / outside code contributions right now; this repo is mainly made by me for me, but ideas/issues are welcome,
though I will largely be ignoring specific code contributions for the forseeable future

Vitalium is GPLv3 licensed (iirc), so this codebase is as well.

Below instructions are sourced from the original repo since, like I said earlier, I know nothing lol:

[![Build Status](https://travis-ci.org/DISTRHO/DISTRHO-Ports.png)](https://travis-ci.org/DISTRHO/DISTRHO-Ports)

DISTRHO is an open source project with the goal of making cross-platform audio plugins and GNU/Linux + LV2 ports.

<b>This repository contains the GNU/Linux and LV2 ports, specifically those made with [JUCE](https://travis-ci.org/DISTRHO/JUCE)</b>

## BUILD DEPENDENCIES

To build plugins, you first need to install the following dependencies:

All OSes:

- meson

GNU/Linux: (development versions of these)

- ALSA
- freetype2
- fftw3
- OpenGL/Mesa
- X11 core and extensions (XShm, XRender and XCursor)

## BUILD and INSTALL

In order to build and install the plugins, just run the usual steps for a meson project:

```
meson setup build --buildtype release
ninja -C build
ninja -C build install
```
