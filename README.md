# Вградени системи (Embedded Systems)

Това репозиторий съдържа лабораторни упражнения и проекти по дисциплината **"Вградени системи"**.

## 👨‍🏫 Преподавател

- **Преподавател:** маг. Момчил Петков

## 🛠️ Използвани среди и хардуер

- **Платформа за симулация:** Tinkercad
- **Микроконтролерна платка:** Arduino (Uno/Nano)
- **Периферни модули:** LCD 16×2 с I2C интерфейс (PCF8574)
- **Език за програмиране:** C++ (Arduino framework)

---

## 🧠 Научени основни функции и понятия

През упражненията усвоихме работата с основните структури, функции и библиотеки в Arduino:

- `void setup()` – функция за първоначална настройка (изпълнява се веднъж).
- `void loop()` – главен цикъл на програмата (изпълнява се безкрайно).
- `pinMode(pin, mode)` – задаване на режима на пин (`INPUT`, `OUTPUT`, `INPUT_PULLUP`).
- `digitalWrite(pin, value)` – подаване на цифров сигнал (`HIGH` или `LOW`).
- `digitalRead(pin)` – четене на цифров сигнал от пин.
- `Wire.h` и `LiquidCrystal_I2C.h` – библиотеки за комуникация по протокол I2C (`A4`/`SDA`, `A5`/`SCL`) и управление на течнокристален дисплей (`lcd.init()`, `lcd.backlight()`, `lcd.setCursor()`, `lcd.print()`, `lcd.createChar()`, `lcd.write()`, `lcd.scrollDisplayLeft()` / `lcd.scrollDisplayRight()`).

---

## 📁 Структура на репозиторито

За всяка задача има папка, която съдържа програмния код (`.ino` файл) и снимка на схемата от Tinkercad:

```text
.
├── project-01-button-leds/
│   └── main.ino          # Код на програмата
├── project-02-traffic-lights/
│   └── main.ino          # Код на програмата
├── real_life_lcd_project/
│   └── main.ino          # Код на програмата
├── project-04-lcd-16x2/
│   ├── 01_Tekst_po_izbor.ino
│   ├── 02_Mestene_po_redove_i_segmenti.ino
│   ├── 03_Vrushtane_i_otnachalo.ino
│   ├── 04_Skrolvane_na_tekst.ino
│   ├── 05_Custom_Characters.ino
│   ├── 06_Emotikonka_dvijenie_i_deystvie.ino
│   └── 07_Syujetna_animaciya_68s.ino
├── schematics/           # Папка със снимки/скрийншоти на схемите
│   ├── project-01.png
│   ├── project-02.png
│   ├── project-03.jpeg
│   └── project-04.png
└── README.md
```

---

## 📅 Проекти и Схеми

По-долу са описани изпълнените задачи, линкове към съответния код и снимки на схемите от Tinkercad:

### 1. Управление на светодиоди с бутон
- **Описание:** При натискане на бутон се включват и изключват определени светодиоди. Използвани са `digitalRead()` за следене на бутона и `digitalWrite()` за управление на диодите.
- **Изходен код:** [`project-01-button-leds/main.ino`](./project-01-button-leds/main.ino)
- **Схема (Снимка):**  
  ![Схема - Бутон и Светодиоди](./schematics/project-01.png)

---

### 2. Светофар за автомобили и пешеходци (Първи проект)
- **Описание:** Симулация на кръстовище със светофарна уредба за автомобили и синхронизиран светофар за пешеходци.
- **Изходен код:** [`project-02-traffic-lights/main.ino`](./project-02-traffic-lights/main.ino)
- **Схема (Снимка):**  
  ![Схема - Светофар](./schematics/project-02.png)

---

### 3. LCD екран показващ времето за програмиране
- **Описание:** Екранче показващо времето в което програмирам, много интересно беше за направа.
- **Изходен код:** [`real_life_lcd_project/main.ino`](./real_life_lcd_project/main.ino)
- **Схема (Снимка):**  
  ![LCD - снимка](./schematics/project-03.jpeg)

---

### 4. Управление на LCD 16×2 (I2C) – Текст, потребителски символи и анимации
- **Описание:** Управление на алфанумеричен дисплей LCD 16×2 чрез I2C интерфейс (адрес `0x20`). Проектът включва 7 отделни програми: изписване на статичен текст, местене по редове и логически сегменти, връщане и започване отначало в края на реда, софтуерно и хардуерно скролване, проектиране на потребителски символи (`CGRAM`), анимирана емотиконка с взаимодействие и 68-секундна сюжетна анимация („Мисия Аполон-16“) с динамично презареждане на паметта `CGRAM`.
- **Изходен код:**
  - [`01_Tekst_po_izbor.ino`](./project-04-lcd-16x2/01_Tekst_po_izbor.ino)
  - [`02_Mestene_po_redove_i_segmenti.ino`](./project-04-lcd-16x2/02_Mestene_po_redove_i_segmenti.ino)
  - [`03_Vrushtane_i_otnachalo.ino`](./project-04-lcd-16x2/03_Vrushtane_i_otnachalo.ino)
  - [`04_Skrolvane_na_tekst.ino`](./project-04-lcd-16x2/04_Skrolvane_na_tekst.ino)
  - [`05_Custom_Characters.ino`](./project-04-lcd-16x2/05_Custom_Characters.ino)
  - [`06_Emotikonka_dvijenie_i_deystvie.ino`](./project-04-lcd-16x2/06_Emotikonka_dvijenie_i_deystvie.ino)
  - [`07_Syujetna_animaciya_68s.ino`](./project-04-lcd-16x2/07_Syujetna_animaciya_68s.ino)
- **Схема (Снимка):**  
  - !ВАЖНО! За да тръгне конкретния проект трябва LCD - то да бъде с type PCF8574-based също и лека промяна на пиновете както е на скрийншота
  ![Схема - LCD 16x2 I2C](./schematics/project-04.png)