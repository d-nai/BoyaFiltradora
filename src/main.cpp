#include "Comunicacion/comunicacion.h"
#include "Datos/datos.h"
#include "Motor/motor.h"
#include "Sensores/sensores.h"

#include <Arduino.h>

#define PINMOTOR 16
#define PINSENSOR 17

struct Boya{
  float pos;
  int temperatura;
};

Boya boya;

void setup() {
  Serial.begin(115200);

  iniciarMotor(PINMOTOR);
  iniciarDS18B20(PINSENSOR);
}

void loop() {
  
}

