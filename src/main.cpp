#include "Comunicacion/comunicacion.h"
#include "Datos/datos.h"
#include "Motor/motor.h"
#include "Sensores/sensores.h"
#include "boya.h"

#include <Arduino.h>

#define PIN_MOTOR 16
#define PIN_CLOCK 18
#define PIN_MOSI 23
#define PIN_MISO 19

Boya boya;

void setup() {
  Serial.begin(115200);

  iniciarMotor(PIN_MOTOR);
  iniciarDS18B20();
  iniciarLORA();
  iniciarGPS();
  iniciarSD(PIN_CLOCK, PIN_MOSI, PIN_MISO);

}

void loop() {
  leerDS18B20(&boya.temperatura);
  boya = leerGPS(boya);

  if (seGuardanDatos()){
    guardarDatos(boya);
  }

  if (seEnvianDatos()){
    enviarDatos();
  }

  if (seEnciendeMotor()){
    prenderMotor(PIN_MOTOR);
  }
}

