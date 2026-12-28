# Project 01: Blink

**Parts:** USB cable, ESP32 board

**Date:** 28/12/2026

**Goal:** Make the blue light on the board blink.

**Description:** Beginner-friendly project, uses simple C++ code to make the blue ESP32 board light blink repeatedly.

## Problems and fixes

- No board selected: installed ESP32 and selected it.
- Missing semicolon: added it to the code.
- CP2102 warning: installed the CP210x Universal Windows Driver from silabs.com to get the code running.

## Results

The light blinked successfully. I experimented with the delay values and learned that the delay after HIGH sets how long the light stays on, and the delay after LOW sets how long it stays off, both in milliseconds.
