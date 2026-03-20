#include <iostream>
#include "Habitacion.h"

using namespace std;

Habitacion::Habitacion() {
    id = 0;
    cantidadEstudiantes = 0;
}

void Habitacion::ingresarDatos() {
    cout << "ID: ";
    cin >> id;

    cout << "ID Curso: ";
    cin >> idCurso;

    cout << "Descripcion: ";
    cin.ignore();
    getline(cin, descripcion);

    cout << "Catedratico: ";
    getline(cin, catedratico);

    cout << "Cantidad de estudiantes: ";
    cin >> cantidadEstudiantes;

    cout << "Observaciones: ";
    cin.ignore();
    getline(cin, observaciones);
}

void Habitacion::mostrarDatos() {
    cout << "\nID: " << id;
    cout << "\nCurso: " << idCurso;
    cout << "\nDescripcion: " << descripcion;
    cout << "\nCatedratico: " << catedratico;
    cout << "\nEstudiantes: " << cantidadEstudiantes;
    cout << "\nObservaciones: " << observaciones << endl;
}

void Habitacion::modificarDatos() {
    ingresarDatos();
}

int Habitacion::getId() {
    return id;
}