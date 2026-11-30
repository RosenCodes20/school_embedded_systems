#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x20, 16, 2);

const char* msg = "ARDUINO";
const int msgLen = 7;

void setup() {
  lcd.init();
  lcd.backlight();
}

void loop() {
  int col = 0;
  int dir = 1;

  for (int step = 0; step < 36; step++) {
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Rejim: Vrushtane");

    lcd.setCursor(col, 1);
    lcd.print(msg);
    delay(200);

    col += dir;
    if (col + msgLen >= 16) {
      dir = -1;
    } else if (col <= 0) {
      dir = 1;
    }
  }

  col = 0;
  for (int step = 0; step < 32; step++) {
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Rejim: Otnachalo");

    lcd.setCursor(col, 1);
    lcd.print(msg);
    delay(200);

    col++;
    if (col > 16 - msgLen) {
      col = 0;
    }
  }
}
