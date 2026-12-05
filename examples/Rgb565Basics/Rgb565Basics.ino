#include <Colournew.h>

void setup() {
  Serial.begin(115200);
  delay(500);

  const uint16_t namedRed = COLOR_RED;
  const uint16_t customBlue = TFT_COLORS::rgb565(30, 120, 240);
  const uint16_t rawColor = TFT_COLORS::rgb565Raw(5, 30, 27);

  uint8_t red;
  uint8_t green;
  uint8_t blue;
  TFT_COLORS::toRgb888(customBlue, red, green, blue);

  Serial.print("Named red RGB565: 0x");
  Serial.println(namedRed, HEX);
  Serial.print("Custom blue RGB565: 0x");
  Serial.println(customBlue, HEX);
  Serial.print("Raw RGB565: 0x");
  Serial.println(rawColor, HEX);
  Serial.print("Decoded RGB888: ");
  Serial.print(red);
  Serial.print(", ");
  Serial.print(green);
  Serial.print(", ");
  Serial.println(blue);

  Serial.println("First eight values in the RGB565 color space:");
  for (uint16_t color = 0; color < 8; ++color) {
    Serial.print("0x");
    Serial.println(color, HEX);
  }
}

void loop() {}
