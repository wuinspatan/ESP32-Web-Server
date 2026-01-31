const char webpage[] PROGMEM = R"=====(
<!DOCTYPE html>
<html>
<head>
  <title>ESP32 LED Control</title>
  <meta name="viewport" content="width=device-width, initial-scale=1">
</head>
<body style="text-align:center; font-family:Arial;">
  <h1>ESP32 Web Server</h1>
  <p>LED Blink Control</p>

  <a href="/blink">
    <button style="font-size:28px; padding:15px; margin:10px;">BLINK</button>
  </a>

  <a href="/stop">
    <button style="font-size:28px; padding:15px; margin:10px; background-color:red; color:white;">
      STOP
    </button>
  </a>

</body>
</html>
)=====";
