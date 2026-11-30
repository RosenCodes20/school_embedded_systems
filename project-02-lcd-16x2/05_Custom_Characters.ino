#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x20, 16, 2);

byte heartChar[8] = {
  B01010, B11111, B11111, B11111,
  B01110, B01110, B00100, B00000
};

byte starChar[8] = {
  B00100, B00100, B11111, B01110,
  B01110, B10101, B10001, B00000
};

byte noteChar[8] = {
  B00100, B00110, B00101, B00100,
  B11100, B11100, B11100, B00000
};

byte bellChar[8] = {
  B00100, B01110, B01110, B01110,
  B11111, B11111, B00100, B00000
};

byte batteryChar[8] = {
  B01110, B11111, B10001, B10001,
  B11111, B11111, B11111, B00000
};

byte lockChar[8] = {
  B01110, B10001, B10001, B11111,
  B11011, B11011, B11111, B00000
};

void setup() {
  lcd.init();
  lcd.backlight();

  lcd.createChar(0, heartChar);
  lcd.createChar(1, starChar);
  lcd.createChar(2, noteChar);
  lcd.createChar(3, bellChar);
  lcd.createChar(4, batteryChar);
  lcd.createChar(5, lockChar);

  lcd.clear();
  lcd.setCursor(1, 0);
  lcd.print("Custom Znaci:");

  for (uint8_t i = 0; i < 6; i++) {
    lcd.setCursor(2 + i * 2, 1);
    lcd.write(i);
  }
}

void loop() {
}
