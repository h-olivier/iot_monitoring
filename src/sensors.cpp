#include <Arduino.h>
 #include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT22
#define MQ135_PIN A0

DHT dht(DHTPIN, DHTTYPE);

void initSensors() {
 dht.begin();
delay(2000);  // 🔥 IMPORTANT (stabilisation)
}

// float readTemperature() {
//     return dht.readTemperature();
// }

// float readHumidity() {
//     return dht.readHumidity();
// }

float readTemperature() {
    float t = dht.readTemperature();
    if (isnan(t)) {
        Serial.println("Erreur Temp");
        return -1;
    }
    return t;
}

float readHumidity() {
    float h = dht.readHumidity();
    if (isnan(h)) {
        Serial.println("Erreur Hum");
        return -1;
    }
    return h;
}

int readAir() {
    return analogRead(MQ135_PIN);
}

// int readAir() {
//     return analogRead(A0);
// }