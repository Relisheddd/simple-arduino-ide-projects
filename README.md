# Arduino Starter Projects

> **Archived.** Kept as a record of early learning projects; no longer maintained.

Two small Arduino Mega breadboard builds: an LCD countdown with a piezo buzzer, and a DHT11 temperature/humidity display with status LEDs. These are learning projects, not production-ready instruments.

## Projects

### LCD countdown and buzzer

`10s_bomb/sketch_jun2a.ino` is a ten-second countdown shown on a 16×2 LCD, followed by a buzzer tone. Despite the original folder name, this is only a harmless display-and-buzzer demo: it does not control or represent any real explosive device.

### Temperature and humidity display

`Thermometer/Thermometer.ino` reads a DHT11 sensor, displays Fahrenheit and relative humidity on a 16×2 LCD, and switches between two LEDs at a 75°F threshold. The folder includes the project’s non-blocking DHT driver.

## Hardware and pins

Both sketches use the same LCD pin mapping: `LiquidCrystal lcd(7, 8, 9, 10, 11, 12)`.

- **Countdown:** LCD1602, potentiometer for contrast, piezo buzzer on digital pin 4, jumpers and breadboard.
- **Thermometer:** DHT11 data on digital pin 4; red LED on pin 5; blue LED on pin 6; LCD1602 and contrast potentiometer.

Use current-limiting resistors for LEDs and follow the sensor/LCD module’s voltage and wiring requirements. Check your board’s pin mapping before adapting this project to another microcontroller.

## Build

Open the appropriate `.ino` file in the Arduino IDE and select a compatible board and port. The repository includes LCD support files; the thermometer also includes its DHT11 driver. The Arduino IDE and a USB data cable are needed to compile and upload.

**Not physically re-tested during this documentation update.** Confirm pin wiring and test components with the board disconnected before uploading changes.

## Notes

These sketches are beginner experiments. The countdown loop and timing are intentionally simple, and temperature readings are not calibrated. Contributions that clarify board compatibility, wiring and test results are welcome.

## License

No open-source license is currently attached. Please ask before reusing or redistributing the code.
