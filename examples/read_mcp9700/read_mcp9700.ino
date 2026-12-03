/*
MochaWaffles example sketch for interfacing with the MCP9700 analog
voltage temperature sensor from Microchip Technology
*/
#include "MochaWaffles_MCP9700.h"

const int pin_num = A0; // Define analog pin number connected to board Vout 
const int adc_res = 10; // 10-bit resolution
const float vref = 5.0; // Board logic voltage

// Initialize class
MochaWaffles_MCP9700 mcp = MochaWaffles_MCP9700();
void setup() {
  // Initialize serial communication
  Serial.begin(9600);
  delay(10);
  // Set analogRead resolution (adc_res)
  analogReadResolution(adc_res);
}

void loop() {
  // read temperature in Celsius, convert to Fahrenheit and print to monitor
  double c = mcp.read_temperature(pin_num, vref, adc_res);
  double f = mcp.c_to_f(c);
  Serial.println("Tc \t\t Tf \t\t Tc_avg");
  Serial.print(c); Serial.print('\t');
  Serial.print(f); Serial.print('\t');

  // return averaged value over 10 samples
  // there is a 10ms delay between samples
  double c_averaged = mcp.read_averaged_temperature(pin_num, vref, adc_res, 10);
  Serial.println(c_averaged);
  delay(1000);
}
