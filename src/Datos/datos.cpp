#include "datos.h"

#include <Arduino.h>
#include <SD.h>
#include <SPI.h>

#define PIN_CS 25

void iniciarSD(int PIN_CLOCK, int PIN_MOSI, int PIN_MISO){
    SPI.begin(PIN_CLOCK, PIN_MISO, PIN_MOSI, PIN_CS);

    if (!SD.begin(PIN_CS)){
        Serial.println("Error al iniciar SD");
        return;
    }

    Serial.println("SD Iniciada correctamente");

    File archivo = SD.open("/datos.txt", FILE_APPEND);

    if (archivo){
        archivo.println("HOLAAAAA");
        archivo.close();

        Serial.println("Mensaje enviado a la SD");
    } else {
        Serial.println("No se pudo encontrar el archivo de la SD");
    }
}

void guardarDatos(Boya boya){
    File archivo = SD.open("/datos.txt", FILE_APPEND);

    if (archivo){
        archivo.print(boya.dia);
        archivo.print("/");
        archivo.print(boya.mes);
        archivo.print("/");
        archivo.print(boya.year);
        archivo.print(" ");
        archivo.print(boya.hora);
        archivo.print(":");
        archivo.print(boya.minutos);
        archivo.print(":");
        archivo.println(boya.segundos);
        archivo.println("MEDICIONES");
        archivo.print("Temperatura: ");
        archivo.print(boya.temperatura);
        archivo.println(" °C");
        archivo.print("Latitud: ");
        archivo.println(boya.lat);
        archivo.print("Longitud: ");
        archivo.println(boya.lon);
        archivo.print("Altitud: ");
        archivo.println(boya.alt);
        archivo.println();
        archivo.close();
    } else {
        Serial.println("Error al abrir el archivo de datos");
    }
}

bool seGuardanDatos();
