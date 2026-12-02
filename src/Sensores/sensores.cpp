#include "sensores.h"
#include <Arduino.h>
#include <DallasTemperature.h>
#include <OneWire.h>
#include <TinyGPSPlus.h>

#define temperaturePin 17
#define RX 22
#define TX 21

OneWire onewire(temperaturePin);
DallasTemperature sensor(&onewire);
TinyGPSPlus gps;

HardwareSerial GPS(1);

unsigned long lastTimeDatos = 0;

void iniciarDS18B20(){
    sensor.begin();
}
void iniciarGPS(){
    GPS.begin(
        9600,
        SERIAL_8N1,
        RX,
        TX
    );
}

void leerDS18B20(float *temperatura){
    sensor.requestTemperatures();

    *temperatura = sensor.getTempCByIndex(0);
}

Boya leerGPS(Boya boya){
    while (GPS.available()){
        gps.encode(GPS.read());
    }

    if (gps.location.isUpdated()){
        boya.lat = gps.location.lat();
        boya.lon = gps.location.lng();
        boya.alt = gps.altitude.meters();
    }

    if (gps.time.isUpdated()){
        boya.dia = gps.date.day();
        boya.mes = gps.date.month();
        boya.year = gps.date.year();

        boya.hora = gps.time.hour();
        boya.minutos = gps.time.minute();
        boya.segundos = gps.time.second();

    }
    return boya;
}

bool seLeenDatos(){
    if (millis() - lastTimeDatos >= 500){
        lastTimeDatos = millis();

        return true;
    } else {
        return false;
    }
}