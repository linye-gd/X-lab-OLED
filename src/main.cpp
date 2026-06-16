#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET    -1

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

const unsigned char PROGMEM testBitmap[] = {
  0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,
  0x00,0x7E,0x81,0xA5,0x81,0xBD,0x99,0x81,
  0x7E,0x00,0x18,0x3C,0x7E,0x18,0x18,0x18,
  0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,
  0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,
  0x00,0x18,0x3C,0x7E,0x18,0x18,0x18,0x18,
  0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,
  0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00
};

void setup() {
  Serial.begin(115200);
  Wire.begin();

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("SSD1306 allocation failed");
    while (true) {
      delay(1000);
    }
  }

  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0, 0);
  display.println("Hello, OLED!");
  display.println("I2C Mode + Adafruit");
  display.println();
  display.println("2秒后显示图片...");
  display.display();

  delay(2000);

  display.clearDisplay();
  display.drawBitmap((SCREEN_WIDTH - 64) / 2, (SCREEN_HEIGHT - 32) / 2, testBitmap, 64, 32, SSD1306_WHITE);
  display.display();
}

void loop() {
  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0, 0);
  display.println("循环显示文字");
  display.println("OLED I2C 演示");
  display.println();
  display.println("2秒后切换图片...");
  display.display();
  delay(2000);

  display.clearDisplay();
  display.drawBitmap((SCREEN_WIDTH - 64) / 2, (SCREEN_HEIGHT - 32) / 2, testBitmap, 64, 32, SSD1306_WHITE);
  display.display();
  delay(2000);
}

int myFunction(int x, int y) {
  return x + y;
}