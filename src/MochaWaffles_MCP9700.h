#ifndef MochaWaffles_MCP9700_h
#define MochaWaffles_MCP9700_h
#include <Arduino.h>

class MochaWaffles_MCP9700 {

public:
  MochaWaffles_MCP9700();
  double read_temperature(uint8_t pin_number, float vref, int adc_res);
  double read_averaged_temperature(uint8_t pin_number, float vref, int adc_res, int n);
  double c_to_f(double Tc);
  
private:
  double analog_to_voltage(int analog_val, float vref, int adc_res); 
};

#endif
