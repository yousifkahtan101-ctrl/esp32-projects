#PROJECT 01: BLINK
*Parts:* USB cable, ESP32 board
*Date:* 28/12/2026
*Goal:* Make the blue light on the board blink.
*Description:* Beginner-friendly project, uses simple C++ code to make the blue ESP32 board light blink repeatedly.
##Problem/Fixes:
-No board selection, installed ESP32 and selected it.
-Missing semicolons and tiny bugs, fixed by adding in necessary semicolons.
-CP2102 warning, installed the CP210x Universal Windows Driver from silabs.com to get the code running.
##Results:
The light blinked successfully. I experimented with the delay values, and learned that the delay values after HIGH indicate (in milliseconds) how long the light stays on, and the delay after LOW set how long it stays off, also in milliseconds.
