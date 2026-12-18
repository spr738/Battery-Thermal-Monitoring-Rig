// Two DS18B20 temperature probes; CSV output over serial.
// Arduino libraries: OneWire and DallasTemperature.
#include <OneWire.h>
#include <DallasTemperature.h>
constexpr int ONE_WIRE_BUS=2;
OneWire oneWire(ONE_WIRE_BUS); DallasTemperature sensors(&oneWire);
void setup(){Serial.begin(115200); sensors.begin(); Serial.println("ms,temp1_C,temp2_C");}
void loop(){sensors.requestTemperatures(); float a=sensors.getTempCByIndex(0), b=sensors.getTempCByIndex(1);
 Serial.printf("%lu,%.2f,%.2f\n",millis(),a,b); delay(1000);}
