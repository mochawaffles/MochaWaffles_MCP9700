#include "MochaWaffles_MCP9700.h" // import local header file

MochaWaffles_MCP9700::MochaWaffles_MCP9700() {}

double MochaWaffles_MCP9700::analog_to_voltage(int analog_val, float vref, int adc_res){
  double levels = pow(2, adc_res); // 2^n - 1
  return (analog_val/levels)*vref;
}

double MochaWaffles_MCP9700::read_temperature(uint8_t pin_number, float vref, int adc_res){
  /*
    return temperature in Celsius, Tcoef is found in the datasheet
    V0C is the voltage output at 0 degrees Celsius, rather than entering datasheet
    value, assigned 0.57 after taking a few in-house measurements. Needs to be
    improved in the future or make it an input as a calibration step.
  */
  const float Tcoef = 0.01; // 10mV/*C
  const float V0C = 0.57;    // 570mV
  double avolt = analog_to_voltage(analogRead(pin_number), vref, adc_res);
  return (avolt - V0C)/Tcoef; 
}

double MochaWaffles_MCP9700::c_to_f(double Tc){
  // convert input temperature (in C) to F
  return (Tc*1.8)+32; 
}

double MochaWaffles_MCP9700::read_averaged_temperature(uint8_t pin_number, float vref, int adc_res, int n) {
  /* return an average of n-readings */
  float sensor_value[n];
  float result = 0;

  for (int j=0; j < n; j++) {
    sensor_value[j] = read_temperature(pin_number, vref, adc_res);
    delay(10);
  }

  for (int j = 0; j < n; j++){
    result = result + sensor_value[j];
  }
  return result / n;
}		  
