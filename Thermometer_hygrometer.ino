#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <DHT11.h>

// Temperature icon (8x8)
const unsigned char temp_icon [] PROGMEM = {
  0x18, 0x3C, 0x3C, 0x18, 0x18, 0x7E, 0x7E, 0x3C
};

// Humidity icon (8x8)
const unsigned char hum_icon [] PROGMEM = {
  0x18, 0x18, 0x3C, 0x3C, 0x7E, 0x7E, 0x3C, 0x18
};

// DHT11
DHT11 dht11(4);

// OLED
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

void setup()
{
  Serial.begin(9600); 

  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) { 
    while(free)
    {
      Serial.println(F("OLED Error"));
      delay(2000);
    }
  }
  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0,0);
  display.display();
  delay(2000);
}

void loop()
{
  Serial.println();

  int temperature = 0;
  int humidity = 0;
  int chk = dht11.readTemperatureHumidity(temperature, humidity);

  display.clearDisplay();
  display.setCursor(0,0);

  if (chk != 0)
  {
    Serial.print("Error: ");
    Serial.println(chk);
    display.print("Error: ");
    display.println(chk);
    return;
  }

  display.println("Thermometer DHT11");

  display.drawBitmap(0, 16, temp_icon, 8, 8, WHITE); display.setCursor(12, 16);
  display.print("Temperature: "); display.print(temperature); display.println("C");

  display.drawBitmap(0, 32, hum_icon, 8, 8, WHITE); display.setCursor(12, 32);
  display.print("Humidity: "); display.print(humidity); display.println("%");

  //display.invertDisplay(true);
  display.display();
}