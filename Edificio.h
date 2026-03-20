
// edificio.h
#ifndef EDIFICIO_H
#define EDIFICIO_H

#include "Habitacion.h"

class Edificio {
private:
    Habitacion habitaciones[3][10];

public:
    void mostrarEdificio();
    void seleccionarHabitacion(int piso, int numero);
    void limpiarEdificio();
    void navegarEdificio();
};

#endif