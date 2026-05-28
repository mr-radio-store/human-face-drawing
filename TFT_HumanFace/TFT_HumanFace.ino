/*
Human Face Draw on TFT Screen

***
Hardware Requirement:
TFT LCD ST7735S, UNO, ST7735S
***

Wire Connection TFT + UNO
ST7735 Pin	Arduino Pin
VCC	        5V or 3.3V
GND	        GND
CS	        D10
RST	        D9
DC (A0)	D8
SDA (MOSI)	D11
SCK	        D13
*/

#include <Adafruit_GFX.h>
#include <Adafruit_ST7735.h>
#include <SPI.h>

// TFT pins
#define TFT_CS   10
#define TFT_RST   9
#define TFT_DC    8

Adafruit_ST7735 tft = Adafruit_ST7735(TFT_CS, TFT_DC, TFT_RST);

void setup() {
  tft.initR(INITR_BLACKTAB); // Initialize TFT
  tft.setRotation(1);
  tft.fillScreen(ST77XX_BLACK);

  // Head
  tft.drawCircle(64, 80, 40, ST77XX_YELLOW); // Outer face

  // Eyes
  tft.fillCircle(48, 70, 4, ST77XX_WHITE);  // Left eye
  tft.fillCircle(80, 70, 4, ST77XX_WHITE);  // Right eye

  // Pupils
  tft.fillCircle(48, 70, 2, ST77XX_BLACK);
  tft.fillCircle(80, 70, 2, ST77XX_BLACK);

  // Nose (triangle)
  tft.drawLine(64, 75, 60, 85, ST77XX_RED);
  tft.drawLine(60, 85, 68, 85, ST77XX_RED);
  tft.drawLine(68, 85, 64, 75, ST77XX_RED);

  // Smile using line segments
  for (int x = -15; x <= 15; x++) {
    int y = 10 - (x * x) / 25; // Simple parabola
    tft.drawPixel(64 + x, 100 + y, ST77XX_RED);
  }
}

void loop() {
  // Nothing needed here
}
