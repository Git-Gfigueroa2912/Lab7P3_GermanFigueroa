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
    Biblioteca biblioteca;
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

                switch (opcion) {
                case 1:
                    biblioteca.agregar_ejemplar();
                    break;

                case 2:
                    biblioteca.eliminar_ejemplar();
                    break;

                case 3:
                    biblioteca.listar_ejemplar();
                    break;

                case 0:
                    cout << " Regresando al Menu Principal " << endl;
                    break;

                default:
                    cout << "Opcion invalida " << endl;
                    break;
                }

            } while (opcion != 0);

        case 2:
            cout << " Menu Colecciones " << endl;
			do {
				cout << " 1. Agregar Coleccion " << endl;
				cout << " 2. Eliminar Coleccion " << endl;
				cout << " 3. Listar Colecciones " << endl;
				cout << " 4. Agregar Ejemplar a Coleccion " << endl;
				cout << " 0. Salir " << endl;
				cin >> opcion;

				switch (opcion) {
				case 1:
					biblioteca.agregar_coleccion();
					break;
				case 2:
					biblioteca.eliminar_coleccion();
					break;
				case 3:
					biblioteca.listar_coleccion();
					break;
				case 4:
					biblioteca.agregar_a_coleccion();
					break;
				case 0:
					cout << " Regresando al Menu Principal " << endl;
					break;
				default:
					cout << "Opcion invalida " << endl;
					break;
				}
			} while (opcion != 0);
            break;

        case 3:
            cout << " Agregar Coleccion " << endl;
            biblioteca.agregar_coleccion();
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




                

        