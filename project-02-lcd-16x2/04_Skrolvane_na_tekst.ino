#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x20, 16, 2);

String longMessage = "                Dobre doshli v sveta na mikroprocesornata tehnika!                ";

void setup() {
  lcd.init();
  lcd.backlight();
}

void loop() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("SKROLIRASHT RED:");

  for (unsigned int i = 0; i <= longMessage.length() - 16; i++) {
    lcd.setCursor(0, 1);
    lcd.print(longMessage.substring(i, i + 16));
    delay(180);
  }

  lcd.clear();
  lcd.setCursor(2, 0);
  lcd.print("Hardueren");
  lcd.setCursor(3, 1);
  lcd.print("Scroll <->");
  delay(800);

  for (int i = 0; i < 6; i++) {
    lcd.scrollDisplayLeft();
    delay(220);
  }
  for (int i = 0; i < 12; i++) {
    lcd.scrollDisplayRight();
    delay(220);
  }
  for (int i = 0; i < 6; i++) {
    lcd.scrollDisplayLeft();
    delay(220);
  }
  delay(600);
}
