#include <Adafruit_NeoPixel.h>

#define LED_PIN 48       // Built-in RGB LED pin
#define LED_COUNT 1      // Only one LED

Adafruit_NeoPixel rgb(LED_COUNT, LED_PIN, NEO_GRB + NEO_KHZ800);

void setup() {
  rgb.begin();
  rgb.setBrightness(80);  // 0-255
  rgb.show();
}

void loop() {
  // Smoothly cycle through hue (0-65535)
  for (uint16_t hue = 0; hue < 65535; hue += 256) {
    uint32_t color = rgb.ColorHSV(hue); // Convert HSV to RGB
    rgb.setPixelColor(0, color);
    rgb.show();
    delay(20);  // controls speed, smaller = faster
  }
}
