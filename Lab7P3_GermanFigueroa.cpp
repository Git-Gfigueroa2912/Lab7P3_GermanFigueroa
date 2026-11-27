#include "Ejemplar.h"
#include "Libro.h"
#include "Comic.h"
#include "AudioLibro.h"
#include "Coleccion.h"
#include "Biblioteca.h"

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int opcion;

    do {
        cout << " ===== GOODREADS ===== " << endl;
        cout << " 1. Menu Ejemplares " << endl;
        cout << " 2. Menu Colecciones " << endl;
        cout << " 3. Agregar Coleccion " << endl;
        cout << " 0. Salir del programa " << endl;
        cout << " Ingrese una opcion ";
        cin >> opcion;

        switch (opcion) {
        case 1:
            int opcion;
            do {
                cout << " 1. Agregar Ejemplares " << endl;
                cout << " 2. Eliminar Ejemplares " << endl;
                cout << " 3. Listar Ejemplares " << endl;
                cout << " 0. Salir " << endl;
                cin >> opcion;

            } while (opcion != 0);

        case 2:
            cout << " Menu Colecciones " << endl;
            break;

        case 3:
            cout << " Agregar Coleccion " << endl;
            break;

        case 0:
            cout << " Tenga un buen dia, vuelva pronto !! " << endl;
            break;

        default:
            cout << " Opcion invalida " << endl;
            break;
        }

    } while (opcion != 0);
}

