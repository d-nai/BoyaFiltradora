#ifndef DATOS_H
#define DATOS_H

#include "../boya.h"

void iniciarSD(int PIN_CLOCK, int PIN_MOSI, int PIN_MISO);

void guardarDatos(Boya boya);

bool seGuardanDatos();

#endif