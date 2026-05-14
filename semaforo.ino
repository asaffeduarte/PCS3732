#include <Adafruit_NeoPixel.h>

// Pino do LED RGB no ESP32-C3 (Geralmente é o 8, mas em algumas placas pode ser o 2, 38 ou 48)
#define PIN_LED_RGB 8 
#define NUM_LEDS 1

// Configura a biblioteca para o seu LED
Adafruit_NeoPixel pixels(NUM_LEDS, PIN_LED_RGB, NEO_GRB + NEO_KHZ800);

void setup() {
  pixels.begin(); 
}

void loop() {
  // Configura a cor do LED 0 para Amarelo (Vermelho = 255, Verde = 255, Azul = 0)
  pixels.setPixelColor(0, pixels.Color(0, 255, 0)); 
  pixels.show(); 
  delay(3000);  

  pixels.setPixelColor(0, pixels.Color(255, 0, 0)); 
  pixels.show(); 
  delay(4000);  

  pixels.setPixelColor(0, pixels.Color(2, 166, 0)); 
  pixels.show(); 
  delay(1000);  
}