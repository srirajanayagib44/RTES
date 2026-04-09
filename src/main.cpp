#include <Arduino.h>
#include <WiFi.h>
#include <ArduinoOTA.h>

const char* ssid = "Galaxy34";
const char* password = "sri11104";

void setup() {
    Serial.begin(115200);

    WiFi.begin(ssid, password);

    Serial.println("Starting WiFi...");

    int attempts = 0;

    while (WiFi.status() != WL_CONNECTED) {
        delay(1000);
        Serial.print("Status: ");
        Serial.println(WiFi.status());
        attempts++;

        if (attempts > 20) {
            Serial.println("Failed to connect!");
            return;
        }
    }

    Serial.println("Connected!");
    Serial.println(WiFi.localIP());

    ArduinoOTA.begin();
}

void loop() {
    ArduinoOTA.handle();
}

