#include <Arduino.h>



void setup() {

}

void loop() {
    /* Get new sensor events with the readings */
    sensors_event_t a, g, temp;

    mpu.getEvent(&a, &g, &temp);

    Data data(a.acceleration.x, a.acceleration.y, a.acceleration.z, g.gyro.x, g.gyro.y, g.gyro.z, millis());

    delay(DT);

    Serial.println(data.toString());
}

// void derivative()