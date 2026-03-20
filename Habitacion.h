// habitacion.h
#ifndef HABITACION_H
#define HABITACION_H

#include <string>
using namespace std;

class Habitacion {
private:
    int id;
    string idCurso;
    string descripcion;
    string catedratico;
    int cantidadEstudiantes;
    string observaciones;
    string datoEncriptado;

public:
    Habitacion();

    void ingresarDatos();
    void mostrarDatos();
    void modificarDatos();

    int getId();
};

#endif
