#include <Arduino.h>
#include "wifi_manager.h"
#include "mqtt_manager.h"
#include "sensors.h"
#include "buzzer.h"

void setup() {
    Serial.begin(115200);

    setupWiFi();
    setupMQTT();
    initSensors();
    initBuzzer();
}

void loop() {

    if (!client.connected()) {
        reconnectMQTT();
    }

    client.loop();

    float temp = readTemperature();
    float hum = readHumidity();
    int air = readAir();

    Serial.println(temp);
    Serial.println(hum);
    Serial.println(air);

    String payload = "{";
    payload += "\"temperature\":" + String(temp) + ",";
    payload += "\"humidity\":" + String(hum) + ",";
    payload += "\"air\":" + String(air);
    payload += "}";

    client.publish("esp8266/sensors", payload.c_str());

    buzzerAlert(air);

    delay(5000);
}