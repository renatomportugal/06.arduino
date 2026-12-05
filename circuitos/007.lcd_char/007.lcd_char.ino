/*
LCD
+-----------------------------+
|16  K     o                  |
|15  A     o                  |
| 1  VSS   o---- GND          |
| 2  VDD   o---- +5V          |
| 3  V0    o---- 1K no GND    |
| 4  RS    o---- Arduino 13   |
| 5  RW    o---- GND          |
| 6  E     o---- Arduino 12   |
| 7  DB0   o                  |
| 8  DB1   o                  |
| 9  DB2   o                  |
|10  DB3   o                  |
|11  DB4   o---- Arduino 11   |
|12  DB5   o---- Arduino 10   |
|13  DB6   o---- Arduino 9    |
|14  DB7   o---- Arduino 8    |
+-----------------------------+
*/

#include <LiquidCrystal.h>

//LCD
int RS = 13;
int E = 12;
int DB4 = 11;
int DB5 = 10;
int DB6 = 9;
int DB7 = 8;

LiquidCrystal lcd(RS, E, DB4, DB5, DB6, DB7);

//CHAR
byte customChar[] = { B11100, B01000, B01000, B00010, B00111, B10010, B10000, B11000};
byte iconBatPos[] = { B00011, B00011, B01111, B01111, B01111, B01111, B00011, B00011};

void setup() {
  // set up the LCD's number of columns and rows: 
  lcd.begin(16, 2);
  lcd.setCursor(0,0);
  lcd.createChar(0, customChar);
  lcd.home();
  lcd.write(byte(0));

  
}

void loop() {
  
}