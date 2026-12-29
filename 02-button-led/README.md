# Project 02: Button LED

**Parts:** ESP32 board, USB cable, breadboard, jumper wires, push button, LED, 220 Ohm resistor

**Date:** 29/12/2026

**Goal:** Light an LED by pressing a button.

**Description:** A beginner-friendly project where the ESP32 reads a button on pin 4 (using INPUT_PULLUP) and controls an LED on pin 18.

## Problems and fixes
- Trouble with button not functioning: learned that its legs are joined in pairs. I placed it across the center gap, and wired the legs diagonally.
- LED not lighting: the ground strip wasn't connected to the ESP32. Added a wire from the strip to GND.
- Loose jumper wire: one M-F wire had a pushed-in pin, which I fixed.

## Results

The LED lights while the button is held and turns off when released. I learned how inputs and outputs work; I learned how breadboards, buttons, and LEDs work; I learned that a pressed button reads LOW with INPUT_PULLUP.

## Videos

- IMG.9567.mov | pressing the button turns the LED on
