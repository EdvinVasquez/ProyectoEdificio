#include <iostream>
#include <conio.h>
#include "menu.h"
#include "Edificio.h"

using namespace std;

void mostrarMenu() {
    int opcion = 0;
    char tecla;

    //  SE CREA EL OBJETO
    Edificio edificio;

    while (true) {
        system("cls");

        cout << "\n";
        cout << "   SISTEMA DE EDIFICIO ACADEMICO\n";
        cout << "\n\n";

        cout << (opcion == 0 ? ">> " : "   ") << "Ver edificio\n";
        cout << (opcion == 1 ? ">> " : "   ") << "Gestionar habitaciones\n";
        cout << (opcion == 2 ? ">> " : "   ") << "Cargar datos\n";
        cout << (opcion == 3 ? ">> " : "   ") << "Guardar datos\n";
        cout << (opcion == 4 ? ">> " : "   ") << "Limpiar edificio\n";
        cout << (opcion == 5 ? ">> " : "   ") << "Salir\n";

        tecla = _getch();

        // Flecha arriba
        if (tecla == 72) {
            opcion--;
            if (opcion < 0) opcion = 5;
        }

        // Flecha abajo
        if (tecla == 80) {
            opcion++;
            if (opcion > 5) opcion = 0;
        }

        // ENTER
        if (tecla == 13) {
            system("cls");

            switch (opcion) {
            case 0:
                edificio.navegarEdificio();
                break;

            case 1:
                cout << "Gestionando habitaciones...\n";
                break;

            case 2:
                cout << "Cargando datos...\n";
                break;

            case 3:
                cout << "Guardando datos...\n";
                break;

            case 4:
                edificio.limpiarEdificio(); 
                cout << "Edificio limpiado.\n";
                break;

            case 5:
                cout << "Saliendo del sistema...\n";
                return;
            }

            system("pause");
        }
    }
}