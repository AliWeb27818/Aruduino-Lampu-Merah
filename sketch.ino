#include <Wire.h>
#include <LiquidCrystal_I2C.h>

int LedMerah = 8;
int LedKuning = 9;
int LedHijau = 10;

LiquidCrystal_I2C lcd(0x27,16,2);
void setup() {
  pinMode(LedMerah, OUTPUT);
  pinMode(LedKuning, OUTPUT);
  pinMode(LedHijau, OUTPUT);

  lcd.init();
  lcd.backlight();
}

void loop() {
  digitalWrite(LedMerah, HIGH);
  digitalWrite(LedKuning, LOW);
  digitalWrite(LedHijau, LOW);
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("STOP");
  delay(3500);


  digitalWrite(LedMerah, LOW);
  digitalWrite(LedKuning, HIGH);
  digitalWrite(LedHijau, LOW);
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("WAIT");
  delay(3500);


  digitalWrite(LedMerah, LOW);
  digitalWrite(LedKuning, LOW);
  digitalWrite(LedHijau, HIGH);
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("GOO!!!");
  delay(3500);
}