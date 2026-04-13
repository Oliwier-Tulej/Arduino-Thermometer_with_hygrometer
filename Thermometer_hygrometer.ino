#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <DHT11.h>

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
      Serial.println(F("Blad inicjalizacji OLED"));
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
    Serial.print("BLAD: ");
    Serial.println(chk);
    display.print("BLAD: ");
    display.println(chk);
    return;
  }

  display.println("Termometr DHT11");
  display.print("Temperatura: "); display.print(temperature); display.println(" C");
  display.print("Wilgotnosc: "); display.print(humidity); display.println(" %");

  display.display();
}