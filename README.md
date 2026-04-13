🌡️ Arduino Thermometer with Hygrometer (OLED)
- An Arduino project that measures temperature and humidity using a DHT11 sensor and displays the results on an OLED screen (SSD1306) in real time.

📌 Features
- Real-time temperature and humidity readings
- OLED display (128x64, I2C)
- Simple and lightweight code
- Error handling for sensor readings

🧰 Components
- Arduino UNO
- DHT11 temperature & humidity sensor
- OLED display (SSD1306, I2C, 128x64)
- Jumper wires

🔌 Wiring
- DHT11
  - VCC → 5V
  - GND → GND
  - DATA → D4
- OLED (I2C)
  - VCC → 5V
  - GND → GND
  - SDA → SDA
  - SCL → SCL
  
📚 Required Libraries
Install these libraries in Arduino IDE:
- Wire
- Adafruit_GFX
- Adafruit_SSD1306
- DHT11

▶️ How it works
1. Arduino reads data from the DHT11 sensor
2. Checks for errors
3. Displays results on the OLED screen
4. Updates continuously

⚠️ Notes
- If OLED fails to initialize, an error message is sent via Serial
- Make sure your OLED uses address 0x3C (common default)
- You may need to install the correct DHT11 library version
