#include "comunicacion.h"
#include <Arduino.h>
#include <RadioLib.h>

#define PIN_CS 5
#define PIN_DIO0 26
#define PIN_RESET 14

SX1278 lora = new Module(
    PIN_CS,
    PIN_DIO0,
    PIN_RESET
);

void iniciarLORA(){
    ConfigLoRa_t config;

    config.frequency = RADIOLIB_UNIT_MEGA(433);

    int estado = lora.begin(config);

    if (estado == RADIOLIB_ERR_NONE){
        Serial.println("LORA iniciado");
    } else {
        Serial.print("ERROR: ");
        Serial.println(estado);

        while (true);
    }

}

bool seEnvianDatos();

void enviarDatos();
void recibirDatos();
