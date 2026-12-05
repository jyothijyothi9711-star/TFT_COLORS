#include "Colournew.h"

namespace TFT_COLORS {

uint16_t rgb565(uint8_t red, uint8_t green, uint8_t blue) {
  return RGB565(red, green, blue);
}

uint16_t rgb565Raw(uint8_t red5, uint8_t green6, uint8_t blue5) {
  return RGB565_RAW(red5, green6, blue5);
}

void toRgb888(uint16_t color, uint8_t &red, uint8_t &green, uint8_t &blue) {
  const uint8_t red5 = (color >> 11) & 0x1F;
  const uint8_t green6 = (color >> 5) & 0x3F;
  const uint8_t blue5 = color & 0x1F;
  red = (red5 << 3) | (red5 >> 2);
  green = (green6 << 2) | (green6 >> 4);
  blue = (blue5 << 3) | (blue5 >> 2);
}

}  // namespace TFT_COLORS
