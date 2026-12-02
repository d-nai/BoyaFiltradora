#ifndef SENSORES_H
#define SENSORES_H

#include "../boya.h"

void iniciarDS18B20();
void iniciarGPS();

void leerDS18B20(float *temperatura);
Boya leerGPS(Boya boya);

bool seLeenDatos();


#endif