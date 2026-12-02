#include "sensores.h"
#include <Arduino.h>


void iniciarDS18B20(int sensorPin){
    pinMode(sensorPin, INPUT);
}

