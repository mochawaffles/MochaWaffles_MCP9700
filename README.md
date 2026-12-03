# MochaWaffles MCP9700
Arduino library for the MCP9700 analog voltage temperature sensor from Microchip Technology

- `pin_num`: analog pin number connected to Vout on the board
- `adc_res`: analog-to-digital converter resolution. Set to 10 by default, check with your microcontroller's documentation to see if it's capable of 12
- `vref`: voltage logic level of your microcontroller (5V or 3.3V)

## Examples
- `read_temperature`: report single sample temperature reading in Celsius and Fahrenheit as well as an averaged value to the serial monitor
- `read_averaged_temperature`: take n-readings and return an average
