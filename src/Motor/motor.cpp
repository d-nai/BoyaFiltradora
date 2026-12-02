#include "motor.h"
#include <Arduino.h>

void iniciarMotor(int pinMotor){
    pinMode(pinMotor, OUTPUT);
}

void prenderMotor(int pinMotor){
    digitalWrite(pinMotor, HIGH);
}

bool seEnciendeMotor();