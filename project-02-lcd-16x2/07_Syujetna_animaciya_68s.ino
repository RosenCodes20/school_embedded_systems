#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x20, 16, 2);

byte shipBody[8] = {
  B11000, B01100, B11110, B11111,
  B11111, B11110, B01100, B11000
};

byte flameA[8] = {
  B00000, B00011, B00111, B01111,
  B01111, B00111, B00011, B00000
};

byte flameB[8] = {
  B00001, B00111, B01111, B11111,
  B11111, B01111, B00111, B00001
};

byte asteroid[8] = {
  B00110, B01111, B11011, B11111,
  B11101, B01111, B00110, B00000
};

byte meteorWhole[8] = {
  B01110, B11111, B11011, B11111,
  B11101, B11111, B01110, B00000
};

byte meteorCracked[8] = {
  B01010, B11011, B10001, B01010,
  B10001, B11011, B01010, B00000
};

byte laserBeam[8] = {
  B00000, B00000, B00000, B11111,
  B11111, B00000, B00000, B00000
};

byte starTwinkle[8] = {
  B00000, B00100, B00000, B10101,
  B00000, B00100, B00000, B00000
};

byte landerShip[8] = {
  B00100, B01110, B11111, B11011,
  B11111, B01010, B10001, B10001
};

byte planetRock[8] = {
  B00000, B00000, B00100, B01110,
  B11111, B11111, B11111, B11111
};

byte astroIdle[8] = {
  B01110, B01010, B01110, B00100,
  B01110, B00100, B01010, B01010
};

byte astroWave[8] = {
  B01110, B01010, B01111, B00110,
  B01100, B00100, B01010, B01010
};

byte alienIdle[8] = {
  B10001, B01110, B10101, B01110,
  B00100, B01110, B01010, B10001
};

byte alienWave[8] = {
  B10001, B01110, B10101, B11110,
  B10100, B01110, B01010, B10001
};

byte crystalGem[8] = {
  B00000, B00100, B01110, B11111,
  B01110, B00100, B00000, B00000
};

byte heartGift[8] = {
  B01010, B11111, B11111, B11111,
  B01110, B01110, B00100, B00000
};

void loadSpaceSprites() {
  lcd.createChar(0, shipBody);
  lcd.createChar(1, flameA);
  lcd.createChar(2, flameB);
  lcd.createChar(3, asteroid);
  lcd.createChar(4, meteorWhole);
  lcd.createChar(5, meteorCracked);
  lcd.createChar(6, laserBeam);
  lcd.createChar(7, starTwinkle);
}

void loadPlanetSprites() {
  lcd.createChar(0, landerShip);
  lcd.createChar(1, planetRock);
  lcd.createChar(2, astroIdle);
  lcd.createChar(3, astroWave);
  lcd.createChar(4, alienIdle);
  lcd.createChar(5, alienWave);
  lcd.createChar(6, crystalGem);
  lcd.createChar(7, heartGift);
}

void setup() {
  lcd.init();
  lcd.backlight();
}

void loop() {
  loadSpaceSprites();

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("MISIYA APOLON-16");
  lcd.setCursor(1, 1);
  lcd.print("START NA POLETA");
  delay(2000);

  for (int t = 3; t >= 1; t--) {
    lcd.clear();
    lcd.setCursor(1, 1);
    lcd.write((uint8_t)0);
    lcd.setCursor(5, 0);
    lcd.print("BROENE: T-");
    lcd.print(t);
    delay(1000);
  }

  for (int f = 0; f < 6; f++) {
    lcd.clear();
    lcd.setCursor(0, 1);
    lcd.write((uint8_t)(f % 2 == 0 ? 1 : 2));
    lcd.setCursor(1, 1);
    lcd.write((uint8_t)0);
    lcd.setCursor(5, 0);
    lcd.print("IZLITANE!");
    delay(250);
  }

  for (int step = 1; step <= 14; step++) {
    int r = (step < 6) ? 1 : 0;
    lcd.clear();
    lcd.setCursor(step - 1, r);
    lcd.write((uint8_t)(step % 2 == 0 ? 1 : 2));
    lcd.setCursor(step, r);
    lcd.write((uint8_t)0);
    delay(250);
  }

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("ASTEROIDEN POYAS");
  lcd.setCursor(1, 1);
  lcd.print("IZBYAGVAY SKALI");
  delay(1500);

  int ast1 = 15, ast2 = 22, ast3 = 29;
  for (int frame = 0; frame < 25; frame++) {
    lcd.clear();

    int shipRow = 0;
    if ((ast1 >= 2 && ast1 <= 6) || (ast3 >= 2 && ast3 <= 6)) {
      shipRow = 1;
    }

    if (frame % 2 == 0) {
      lcd.setCursor(10, 0);
      lcd.write((uint8_t)7);
      lcd.setCursor(13, 1);
      lcd.write((uint8_t)7);
    }

    lcd.setCursor(2, shipRow);
    lcd.write((uint8_t)(frame % 2 == 0 ? 1 : 2));
    lcd.setCursor(3, shipRow);
    lcd.write((uint8_t)0);

    if (ast1 >= 0 && ast1 < 16) { lcd.setCursor(ast1, 0); lcd.write((uint8_t)3); }
    if (ast2 >= 0 && ast2 < 16) { lcd.setCursor(ast2, 1); lcd.write((uint8_t)3); }
    if (ast3 >= 0 && ast3 < 16) { lcd.setCursor(ast3, 0); lcd.write((uint8_t)3); }

    ast1--; ast2--; ast3--;
    delay(500);
  }

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("OPASNOST: METEOR");
  lcd.setCursor(1, 1);
  lcd.print("ZAREDI LAZERA!");
  delay(1500);

  for (int mPos = 15; mPos >= 11; mPos--) {
    lcd.clear();
    lcd.setCursor(2, 0); lcd.write((uint8_t)1);
    lcd.setCursor(3, 0); lcd.write((uint8_t)0);
    lcd.setCursor(mPos, 0); lcd.write((uint8_t)4);
    lcd.setCursor(mPos, 1); lcd.write((uint8_t)4);
    delay(400);
  }

  for (int beam = 4; beam <= 10; beam++) {
    lcd.clear();
    lcd.setCursor(2, 0); lcd.write((uint8_t)0);
    lcd.setCursor(beam, 0); lcd.write((uint8_t)6);
    lcd.setCursor(11, 0); lcd.write((uint8_t)4);
    lcd.setCursor(11, 1); lcd.write((uint8_t)4);
    delay(200);
  }

  lcd.clear();
  lcd.setCursor(2, 0); lcd.write((uint8_t)0);
  lcd.setCursor(11, 0); lcd.write((uint8_t)5);
  lcd.setCursor(11, 1); lcd.write((uint8_t)5);
  delay(800);

  for (int beam = 4; beam <= 10; beam++) {
    lcd.clear();
    lcd.setCursor(2, 0); lcd.write((uint8_t)0);
    lcd.setCursor(beam, 0); lcd.write((uint8_t)6);
    lcd.setCursor(11, 0); lcd.write((uint8_t)5);
    lcd.setCursor(11, 1); lcd.write((uint8_t)5);
    delay(200);
  }

  lcd.clear();
  lcd.setCursor(2, 0); lcd.write((uint8_t)0);
  lcd.setCursor(12, 0); lcd.write((uint8_t)7);
  lcd.setCursor(13, 1); lcd.write((uint8_t)7);
  lcd.setCursor(3, 1); lcd.print("PUTQT E CHIST!");
  delay(1200);

  for (int pass = 3; pass <= 11; pass++) {
    lcd.clear();
    lcd.setCursor(pass - 1, 0); lcd.write((uint8_t)(pass % 2 == 0 ? 1 : 2));
    lcd.setCursor(pass, 0); lcd.write((uint8_t)0);
    delay(410);
  }

  loadPlanetSprites();

  lcd.clear();
  lcd.setCursor(1, 0);
  lcd.print("PLANETA ZORGON");
  lcd.setCursor(1, 1);
  lcd.print("SNIJAVANE...");
  delay(1500);

  for (int step = 0; step < 12; step++) {
    lcd.clear();
    lcd.setCursor(0, 1); lcd.write((uint8_t)1);
    lcd.setCursor(14, 1); lcd.write((uint8_t)1);
    lcd.setCursor(15, 1); lcd.write((uint8_t)1);

    int shipRow = (step < 7) ? 0 : 1;
    int shipCol = 2 + (step / 4);
    lcd.setCursor(shipCol, shipRow);
    lcd.write((uint8_t)0);
    delay(450);
  }

  for (int p = 0; p < 8; p++) {
    lcd.clear();
    lcd.setCursor(0, 1); lcd.write((uint8_t)1);
    lcd.setCursor(4, 1); lcd.write((uint8_t)0);
    lcd.setCursor(14, 1); lcd.write((uint8_t)1);
    lcd.setCursor(15, 1); lcd.write((uint8_t)1);

    if (p % 2 == 0) {
      lcd.setCursor(3, 1); lcd.print("~");
      lcd.setCursor(5, 1); lcd.print("~");
    }
    delay(450);
  }

  lcd.setCursor(2, 0);
  lcd.print("KACANE GOTOVO!");
  delay(1500);

  lcd.clear();
  lcd.setCursor(0, 1); lcd.write((uint8_t)1);
  lcd.setCursor(3, 1); lcd.write((uint8_t)0);
  lcd.setCursor(5, 1); lcd.write((uint8_t)2);
  lcd.setCursor(15, 1); lcd.write((uint8_t)1);
  delay(1000);

  for (int aCol = 6; aCol <= 8; aCol++) {
    lcd.clear();
    lcd.setCursor(0, 1); lcd.write((uint8_t)1);
    lcd.setCursor(3, 1); lcd.write((uint8_t)0);
    lcd.setCursor(aCol, 1); lcd.write((uint8_t)2);
    lcd.setCursor(15, 1); lcd.write((uint8_t)1);
    delay(500);
  }

  for (int eCol = 14; eCol >= 11; eCol--) {
    lcd.clear();
    lcd.setCursor(0, 1); lcd.write((uint8_t)1);
    lcd.setCursor(3, 1); lcd.write((uint8_t)0);
    lcd.setCursor(8, 1); lcd.write((uint8_t)2);
    lcd.setCursor(eCol, 1); lcd.write((uint8_t)4);
    lcd.setCursor(15, 1); lcd.write((uint8_t)1);
    delay(500);
  }

  for (int w = 0; w < 6; w++) {
    lcd.clear();
    lcd.setCursor(3, 0); lcd.print("ZDRAVEYTE!");
    lcd.setCursor(0, 1); lcd.write((uint8_t)1);
    lcd.setCursor(3, 1); lcd.write((uint8_t)0);
    lcd.setCursor(8, 1); lcd.write((uint8_t)(w % 2 == 0 ? 3 : 2));
    lcd.setCursor(11, 1); lcd.write((uint8_t)(w % 2 == 0 ? 5 : 4));
    lcd.setCursor(15, 1); lcd.write((uint8_t)1);
    delay(450);
  }

  for (int g = 0; g < 6; g++) {
    lcd.clear();
    lcd.setCursor(0, 1); lcd.write((uint8_t)1);
    lcd.setCursor(3, 1); lcd.write((uint8_t)0);
    lcd.setCursor(8, 1); lcd.write((uint8_t)3);
    lcd.setCursor(11, 1); lcd.write((uint8_t)5);
    lcd.setCursor(15, 1); lcd.write((uint8_t)1);

    if (g < 3) {
      lcd.setCursor(10 - (g / 2), 1);
      lcd.write((uint8_t)6);
    } else {
      lcd.setCursor(9, 0);
      lcd.write((uint8_t)7);
    }
    delay(550);
  }

  lcd.setCursor(2, 0);
  lcd.print("PRIYATELSTVO!");
  delay(1500);

  for (int fw = 0; fw < 10; fw++) {
    lcd.clear();
    lcd.setCursor((fw * 3) % 15, 0);
    lcd.write((uint8_t)6);
    lcd.setCursor((fw * 5 + 2) % 15, 1);
    lcd.write((uint8_t)7);
    lcd.setCursor(4, fw % 2);
    lcd.print("URA! :)");
    delay(450);
  }

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("MISIYA USPESHNA!");
  lcd.setCursor(1, 1);
  lcd.print("KRAI (68 SEK.)");
  delay(3500);
}
