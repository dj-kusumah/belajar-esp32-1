#include <Arduino.h>
#include <RgbLed.h>
#include <Logger.h>

#define RGB_LED_PIN 48

RgbLed led(RGB_LED_PIN);

uint32_t counter = 0;

//const char* colorNames[] = {"MERAH", "MATI"}; // 2 warna
const char* colorNames[] = {"MERAH", "KUNING", "HIJAU", "CYAN", "BIRU", "MAGENTA", "PUTIH"}; // 7 warna
int colorIndex = 0;
//const int NUM_COLORS = 2; // 2 warna
const int NUM_COLORS = 7; // 7 warna

void setup() {
    Logger::begin(115200);
    
    Logger::printChipInfo();
    
    led.begin();
    
    Logger::info("Hello World! ESP32-S3 siap!");
    Logger::info("RGB LED akan berganti warna setiap 1 detik...");
}

void loop() {
    counter++;
    
    // Kode untuk 2 warna
    /*
    switch (colorIndex) {
        case 0: led.red(); break;
        case 1: led.off(); break;
    }
    */

    // Kode untuk 7 warna
    switch (colorIndex) {
        case 0: led.red(); break;
        case 1: led.yellow(); break;
        case 2: led.green(); break;
        case 3: led.cyan(); break;
        case 4: led.blue(); break;
        case 5: led.magenta(); break;
        case 6: led.white(); break;
    }
    
    String msg = "Loop #" + String(counter) + " - Warna: " + colorNames[colorIndex];
    Logger::info(msg);
    
    colorIndex = (colorIndex + 1) % NUM_COLORS;
    
    delay(1000);
}