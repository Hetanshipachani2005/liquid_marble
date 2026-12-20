
# Tilt Liquid Marble

Tilt the board and a marble rolls around an LED matrix. Hit a wall and it
splashes into water. Tilt back and it pulls itself together again.

My winter break project to get back into coding.

## Demo
(video coming soon)

## How it works
The accelerometer tells the Arduino which way the board is tilted. That tilt
moves the marble, with a bit of friction so it doesn't slide forever. When the
marble hits a wall hard enough, it breaks into drops that flow like water.
Tilt the other way and the drops move toward each other until they merge back
into one marble.

## Parts
- Arduino Uno
- GY-521 accelerometer
- MAX7219 8×8 LED matrix
- LCD1602 with I2C backpack
- Active buzzer
