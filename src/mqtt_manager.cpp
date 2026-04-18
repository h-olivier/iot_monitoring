#include <Arduino.h>
#include "mqtt_manager.h"
#include <ESP8266WiFi.h>

WiFiClient espClient;
PubSubClient client(espClient);

const char* mqtt_server = "192.168.43.97";
const char* mqtt_user = "heny";
const char* mqtt_pass = "Mosquitto@123.";

void setupMQTT() {
    client.setServer(mqtt_server, 1883);
}

// void reconnectMQTT() {
//     while (!client.connected()) {
//         Serial.println("Connexion MQTT...");

//         if (client.connect("ESP12F_Client")) {
//             Serial.println("MQTT OK");
//         } else {
//             Serial.println("Echec MQTT");
//             delay(2000);
//         }
//     }
// }

void reconnectMQTT() {
    while (!client.connected()) {
        Serial.println("Connexion MQTT...");

        if (client.connect("ESP12F_Client", mqtt_user, mqtt_pass)) {
            Serial.println("MQTT OK");
        } else {
            Serial.print("Echec MQTT, code=");
            Serial.println(client.state());  // IMPORTANT DEBUG
            delay(2000);
        }
    }
}