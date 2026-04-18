#include <Arduino.h>
#include <ESP8266WiFi.h>

const char* ssid = "HUAWEI Mate 10";
const char* password = "123456879";

void setupWiFi() {
    WiFi.begin(ssid, password);

    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.println("Connexion...");
    }
    Serial.println("WiFi OK");
}