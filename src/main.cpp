#include <Arduino.h>
#include <WiFi.h>
#include <WebServer.h>
#include "webpage.h"

const char* ssid = "";       // Add your WiFi SSID
const char* password = "";   // Add your WiFi Password

WebServer server(80);

const int ledPin = 2;
bool blinkMode = false;
unsigned long previousMillis = 0;
const long interval = 100;
bool ledState = LOW;

void handleRoot() {
    server.send(200, "text/html", webpage);
}

void handleBlink() {
    blinkMode = true;
    server.send(200, "text/html", webpage);
}

void handleStop() {
    blinkMode = false;           // ออกจากโหมดกระพริบ
    digitalWrite(ledPin, LOW);   // ปิดไฟทันที
    server.send(200, "text/html", webpage);
}

void setup() {
    Serial.begin(115200);
    pinMode(ledPin, OUTPUT);

    WiFi.begin(ssid, password);
    Serial.print("Connecting to WiFi");

    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }

    Serial.println("\nConnected!");
    Serial.print("IP: ");
    Serial.println(WiFi.localIP());

    server.on("/", handleRoot);
    server.on("/blink", handleBlink);
    server.on("/stop", handleStop); 
    server.begin();
}

void loop() {
    server.handleClient();

    if (blinkMode) {
        unsigned long currentMillis = millis();

        if (currentMillis - previousMillis >= interval) {
            previousMillis = currentMillis;
            ledState = !ledState;
            digitalWrite(ledPin, ledState);
        }
    }
}