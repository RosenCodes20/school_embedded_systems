#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x20, 16, 2);

const char* wordText = "CODE";
const int segments[] = {0, 4, 8, 12};

void setup() {
  lcd.init();
  lcd.backlight();
}

void loop() {
  for (int row = 0; row <= 1; row++) {
    for (int i = 0; i < 4; i++) {
      lcd.clear();
      lcd.setCursor(segments[i], row);
      lcd.print(wordText);
      delay(500);
    }
  }

  for (int col = 0; col <= 12; col += 2) {
    int currentRow = (col / 2) % 2;
    lcd.clear();
    lcd.setCursor(col, currentRow);
    lcd.print(wordText);
    delay(350);
  }
}
