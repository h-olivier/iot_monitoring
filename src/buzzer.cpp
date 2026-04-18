#include <Arduino.h>

#define BUZZER_PIN 14

void initBuzzer() {
    pinMode(BUZZER_PIN, OUTPUT);
}

void buzzerAlert(int airValue) {
    if (airValue > 100) {
        digitalWrite(BUZZER_PIN, HIGH);
    } else {
        digitalWrite(BUZZER_PIN, LOW);
    }
}