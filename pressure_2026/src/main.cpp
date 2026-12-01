#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>


#define SCREEN_WIDTH 128 // OLED display width, in pixels
#define SCREEN_HEIGHT 64 // OLED display height, in pixels (change to 32 for 128x32 displays)

// Declaration for an SSD1306 display connected to I2C (SDA, SCL pins)
// -1 means the OLED shares the microcontroller's reset pin
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

void setup() {
  Serial.begin(115200);

  // Initialize with I2C address 0x3C (some displays use 0x3D)
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println(F("SSD1306 allocation failed"));
    for (;;); // Halt if display isn't found
  }

  // Clear the default Adafruit splash screen from the buffer
  display.clearDisplay();

  unsigned long currTime = millis();

  // Configure and draw text
  display.setTextSize(1);               // Scale: 1 = 6x8 px, 2 = 12x16 px
  display.setTextColor(SSD1306_WHITE);  // Draw white text
  display.setCursor(0, 0);              // Top-left corner (x, y)
  display.println(F("Current Time: "));

  // Push the buffer to the screen
  display.display();
}

void loop() {
  // Update dynamic values here, remembering to call display.display() afterward
}


// 
// time
// estimated distance
// error state