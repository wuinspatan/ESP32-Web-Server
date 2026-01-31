
# Project Title

A brief description of what this project does and who it's for
🌐 ESP32 Web Server LED Control

Control the onboard LED of ESP32 DevKit V1 using a web browser.
The ESP32 runs as a web server and provides buttons to:

▶ Start LED blinking (100 ms interval)

⛔ Stop LED blinking

🖼 Project Preview

⚙ Hardware Used
Component	Description
ESP32 DevKit V1	Main microcontroller
USB Cable	For power & upload
WiFi Router	ESP32 connects as client
💡 How It Works

ESP32 connects to your WiFi network.

It starts a Web Server on port 80.

When a user presses:

BLINK → ESP32 toggles LED every 100ms

STOP → Blinking stops and LED turns OFF

Browser sends requests to:

/blink
/stop

📁 Project Structure (PlatformIO)
ESP32_Web_server
│
├── platformio.ini
└── src
    ├── main.cpp
    └── webpage.h

🧾 platformio.ini
[env:esp32doit-devkit-v1]
platform = espressif32
board = esp32doit-devkit-v1
framework = arduino
monitor_speed = 115200

🚀 Upload via CLI
pio run
pio run -t upload
pio device monitor

🔘 If Upload Fails

Hold BOOT button while upload starts.

🌍 Open Web Interface

After upload, Serial Monitor shows:

IP: 192.168.X.X


Open in browser:

http://192.168.X.X

🧠 Endpoints
URL	Function
/	Web page
/blink	Start blinking
/stop	Stop blinking
⚡ LED Pin
GPIO 2 (Built-in LED)

🛠 Future Improvements

Slider to change blink speed

Real-time LED status display

AJAX (no page refresh)

Mobile UI design

👨‍💻 Author

ESP32 Web Control Project using PlatformIO + Arduino Framework

## Controller

![ESP32 Web Interface](/src/image.png)