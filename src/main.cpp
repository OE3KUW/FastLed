/***************************************************************************************
//
//                                  LoLin32 FastLed
//
//                                                                     қuran march 2026
//
***************************************************************************************/

#include <Arduino.h>

#define FASTLED_ALL_PINS_HARDWARE_SPI
#include <FastLED.h>


#define NUM_LEDS                        4
#define DATA_PIN                        23
#define CLOCK_PIN                       18


CRGB leds[NUM_LEDS];


void setup()
{
    Serial.begin(115200);
    Serial.println("start!");
    FastLED.addLeds<SK9822, DATA_PIN, CLOCK_PIN, RGB>(leds, NUM_LEDS);

    leds[0] = CRGB{255,   0,   0}; // R B G  
    leds[1] = CRGB{0,   255,   0};
    leds[2] = CRGB{0,     0, 255};
    leds[3] = CRGB{255,   0, 255}; // Grün und Rot -> Gelb

    FastLED.show();
}

void loop()
{
}
