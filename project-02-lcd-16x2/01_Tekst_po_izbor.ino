#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x20, 16, 2);

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.clear();

  lcd.setCursor(1, 0);
  lcd.print("Zdravey, Rosen!");

  lcd.setCursor(2, 1);
  lcd.print("Arduino 16x2");
}

void loop() {
}
