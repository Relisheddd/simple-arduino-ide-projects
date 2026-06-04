//Ben Hersh
//6.4.2026
//

#include "dht_nonblocking.h"
#include "LiquidCrystal.h"
LiquidCrystal lcd(7, 8, 9, 10, 11, 12);
#define DHT_SENSOR_TYPE DHT_TYPE_11
static const int DHT_SENSOR_PIN = 4;
DHT_nonblocking dht_sensor(DHT_SENSOR_PIN, DHT_SENSOR_TYPE);
int redLED = 5;
int blueLED = 6;

void setup() {
  lcd.begin(16, 2); //initialize lcd
  //servo1.attach(2); //set servo1 to pin 2
  //servo1.write(0); //Initialize Servo1 pos
  pinMode(redLED, OUTPUT); //Red LED
  pinMode(blueLED, OUTPUT); //Blue LED

}

static bool measure_environment(float *temperature, float *humidity){
  static unsigned long measurment_timestamp = millis();
  if(millis() - measurment_timestamp > 3000ul){
    if(dht_sensor.measure(temperature, humidity) == true){
      measurment_timestamp = millis();
      return true;
    }
  }
    return false;
}

void loop() {
  float temperature;
  float humidity;
  if(measure_environment(&temperature, &humidity) == true){
    temperature = (temperature * 9/5) + 32;
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("T: " + String(temperature) + "F");
    lcd.setCursor(0,1);
    lcd.print("H: " + String(humidity) + "%");
    if(temperature > 75){
      //servo1.write(180);
      digitalWrite(redLED, HIGH);
      digitalWrite(blueLED, LOW);
    } else {
      //servo1.write(0);
      digitalWrite(redLED, LOW);
      digitalWrite(blueLED, HIGH);
    }
  }
}
