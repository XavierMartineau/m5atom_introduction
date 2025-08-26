#include <Arduino.h>

#include <FastLED.h>
CRGB monPixel;

void setup()
{
  FastLED.addLeds<WS2812, 27, GRB>(&monPixel, 1);
  monPixel = CRGB(30, 50, 100);
  FastLED.show();
}

void loop()
{
  monPixel = CRGB(30, 50, 100);
  FastLED.show();
  delay(1000);

  monPixel = CRGB(60, 10, 250);
  FastLED.show();
  delay(1000);

  monPixel = CRGB(200, 9, 40);
  FastLED.show();
  delay(1000);
  monPixel = CRGB(140, 1, 200);
  FastLED.show();
  delay(1000);
}