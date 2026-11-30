#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x20, 16, 2);

byte emojiClosed[8] = {
  B01110, B11111, B10101, B11111,
  B10001, B11111, B01110, B00000
};

byte emojiOpen[8] = {
  B01110, B11110, B10100, B11000,
  B11100, B11110, B01110, B00000
};

byte emojiWink[8] = {
  B01110, B11111, B10110, B11111,
  B10001, B11111, B01110, B00000
};

byte foodStar[8] = {
  B00000, B00100, B01110, B11111,
  B01110, B00100, B00000, B00000
};

byte heartIcon[8] = {
  B01010, B11111, B11111, B11111,
  B01110, B01110, B00100, B00000
};

void setup() {
  lcd.init();
  lcd.backlight();

  lcd.createChar(0, emojiClosed);
  lcd.createChar(1, emojiOpen);
  lcd.createChar(2, emojiWink);
  lcd.createChar(3, foodStar);
  lcd.createChar(4, heartIcon);
}

void loop() {
  bool stars[16] = {false};
  stars[4] = true;
  stars[8] = true;
  stars[12] = true;

  for (int col = 0; col < 15; col++) {
    lcd.clear();

    if (stars[col]) {
      stars[col] = false;
    }

    for (int s = 0; s < 16; s++) {
      if (stars[s]) {
        lcd.setCursor(s, 0);
        lcd.write((uint8_t)3);
      }
    }

    lcd.setCursor(col, 0);
    if (stars[col + 1] || col % 2 == 1) {
      lcd.write((uint8_t)1);
    } else {
      lcd.write((uint8_t)0);
    }

    lcd.setCursor(2, 1);
    lcd.print("Subiram zvezdi");
    delay(280);
  }

  for (int col = 14; col >= 7; col--) {
    lcd.clear();
    lcd.setCursor(col, 1);
    lcd.write((uint8_t)(col % 2));
    delay(250);
  }

  for (int act = 0; act < 6; act++) {
    lcd.clear();
    lcd.setCursor(7, 1);
    if (act % 2 == 0) {
      lcd.write((uint8_t)2);
      lcd.setCursor(7, 0);
      lcd.write((uint8_t)4);
      lcd.setCursor(9, 1);
      lcd.print("Super!");
    } else {
      lcd.write((uint8_t)0);
      lcd.setCursor(9, 1);
      lcd.print("Super!");
    }
    delay(450);
  }
}
