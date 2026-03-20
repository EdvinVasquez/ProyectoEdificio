#include <iostream>
#include <conio.h>
#include "Edificio.h"

using namespace std;

void Edificio::navegarEdificio() {
    int piso = 0;
    int habitacion = 0;
    char tecla;

    while (true) {
        system("cls");

        cout << "Use flechas para moverse y ENTER para seleccionar\n\n";

        for (int i = 0; i < 3; i++) {
            cout << "Piso " << (3 - i) << ": ";

            for (int j = 0; j < 10; j++) {
                if (i == piso && j == habitacion) {
                    cout << "[X]"; // seleccionado
                }
                else {
                    cout << "[" << j + 1 << "]";
                }
            }
            cout << endl;
        }

        tecla = _getch();

        // IZQUIERDA
        if (tecla == 75) {
            habitacion--;
            if (habitacion < 0) habitacion = 9;
        }

        // DERECHA
        if (tecla == 77) {
            habitacion++;
            if (habitacion > 9) habitacion = 0;
        }

        // ARRIBA
        if (tecla == 72) {
            piso--;
            if (piso < 0) piso = 2;
        }

        // ABAJO
        if (tecla == 80) {
            piso++;
            if (piso > 2) piso = 0;
        }

        // ENTER
        if (tecla == 13) {
            system("cls");
            cout << "Ingresando datos en habitacion...\n\n";

            habitaciones[piso][habitacion].ingresarDatos();

            cout << "\nDatos guardados.\n";
            system("pause");
        }

        // ESC para salir
        if (tecla == 27) {
            break;
        }
    }
}