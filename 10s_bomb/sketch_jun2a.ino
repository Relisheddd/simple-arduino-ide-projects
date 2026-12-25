// Ten-second LCD countdown with piezo buzzer
// Parts: potentiometer (10k), 16 jumper wires, LCD1602, Arduino Mega, breadboard

#include "LiquidCrystal.h"
#define Buzzer 4

LiquidCrystal lcd(7, 8, 9, 10, 11, 12);
int time = 0;
void setup(){
    lcd.begin(16,2);
    lcd.print("Countdown ready");
    pinMode(Buzzer, OUTPUT);
}

void loop(){
    lcd.setCursor(0,1);
    time = (millis()/1000)-5;
    if(time == 0){
        lcd.print(String(10));
        lcd.clear();
        lcd.print("Countdown:");
    } else if(time < 10 && time > 0){
        lcd.setCursor(0,1);
        lcd.print(String(10-time));
    } else if(time == 10){
        lcd.clear();
        lcd.setCursor(0,0);
        lcd.print("Time is up!");
        tone(Buzzer, 1000);
        delay(3000);
        noTone(Buzzer);
    }
}

