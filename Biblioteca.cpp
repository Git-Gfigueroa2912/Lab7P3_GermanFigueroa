#include "Biblioteca.h"
#include "Libro.h"
#include "AudioLibro.h"
#include "Comic.h"
#include <iostream>
#include <limits>

using namespace std;

Biblioteca::Biblioteca() {
}

Biblioteca::~Biblioteca() {
	for (int i = 0; i < static_cast<int>(ejemplares.size()); i++) {
		delete ejemplares[i];
	}
	ejemplares.clear();

	for (int i = 0; i < static_cast<int>(colecciones.size()); i++) {
		delete colecciones[i];
	}
	colecciones.clear();
}

void Biblioteca::agregar_ejemplar() {
	int tipo = 0;
	cout << "\n--- Agregar Ejemplar ---" << endl;
	cout << "1. Libro\n2. AudioLibro\n3. Comic\nSeleccione tipo: ";
	while (!(cin >> tipo) || tipo < 1 || tipo > 3) {
		cout << "Opcion invalida. Ingrese 1, 2 o 3: ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
	cin.ignore(numeric_limits<streamsize>::max(), '\n');

	string nombre, autor, review, subCategoria;
	double rating = 0.0;
	int opGenero = 0;

	cout << "Nombre: ";
	getline(cin, nombre);
	cout << "Autor: ";
	getline(cin, autor);

	cout << "Rating (0.0 - 5.0): ";
	while (!(cin >> rating) || rating < 0.0 || rating > 5.0) {
		cout << "Rating invalido. Ingrese un valor entre 0.0 y 5.0: ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
	cin.ignore(numeric_limits<streamsize>::max(), '\n');

	cout << "Review: ";
	getline(cin, review);

	cout << "Genero:\n0. Terror\n1. Ciencia_Ficcion\n2. Drama\n3. Historia\n4. Novela\nSeleccione: ";
	while (!(cin >> opGenero) || opGenero < 0 || opGenero > 4) {
		cout << "Genero invalido. Ingrese entre 0 y 4: ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	genero g = static_cast<genero>(opGenero);

	cout << "Subcategoria: ";
	getline(cin, subCategoria);

	if (tipo == 1) {
		int numPag = 0, pagLei = 0;
		string isbn;
		cout << "Numero de paginas: ";
		while (!(cin >> numPag) || numPag <= 0) {
			cout << "Debe ser mayor a 0: ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
		}
		cout << "Paginas leidas: ";
		while (!(cin >> pagLei) || pagLei < 0 || pagLei > numPag) {
			cout << "Debe estar entre 0 y " << numPag << ": ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
		}
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "ISBN: ";
		getline(cin, isbn);

		ejemplares.push_back(new Libro(nombre, autor, rating, review, g, subCategoria, numPag, pagLei, isbn));
	}
	else if (tipo == 2) {
		int minTot = 0, minLei = 0;
		string narrador;
		cout << "Minutos totales: ";
		while (!(cin >> minTot) || minTot <= 0) {
			cout << "Debe ser mayor a 0: ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
		}
		cout << "Minutos leidos: ";
		while (!(cin >> minLei) || minLei < 0 || minLei > minTot) {
			cout << "Debe estar entre 0 y " << minTot << ": ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
		}
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "Narrador: ";
		getline(cin, narrador);

		ejemplares.push_back(new AudioLibro(nombre, autor, rating, review, g, subCategoria, minTot, minLei, narrador));
	}
	else if (tipo == 3) {
		int numVol = 0, volLei = 0;
		string ilustrador;
		cout << "Numero de volumenes: ";
		while (!(cin >> numVol) || numVol <= 0) {
			cout << "Debe ser mayor a 0: ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
		}
		cout << "Volumenes leidos: ";
		while (!(cin >> volLei) || volLei < 0 || volLei > numVol) {
			cout << "Debe estar entre 0 y " << numVol << ": ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
		}
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "Ilustrador: ";
		getline(cin, ilustrador);

		ejemplares.push_back(new Comic(nombre, autor, rating, review, g, subCategoria, numVol, volLei, ilustrador));
	}

	cout << "Ejemplar agregado con exito." << endl;
}

void Biblioteca::listar_ejemplar() {
	cout << "\n=== Lista General de Ejemplares ===" << endl;
	if (ejemplares.empty()) {
		cout << "No hay ejemplares registrados." << endl;
		return;
	}
	for (int i = 0; i < static_cast<int>(ejemplares.size()); i++) {
		cout << "Indice [" << i << "]:" << endl;
		if (ejemplares[i] != nullptr) {
			ejemplares[i]->mostrarInfo();
		}
		cout << "---------------------------------" << endl;
	}
}

void Biblioteca::eliminar_ejemplar() {
	if (ejemplares.empty()) {
		cout << "No hay ejemplares para eliminar." << endl;
		return;
	}
	listar_ejemplar();
	int indice = -1;
	cout << "Ingrese el indice a eliminar: ";
	if (!(cin >> indice) || indice < 0 || indice >= static_cast<int>(ejemplares.size())) {
		cout << "Indice fuera de rango." << endl;
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		return;
	}

	delete ejemplares[indice];
	ejemplares.erase(ejemplares.begin() + indice);
	cout << "Ejemplar eliminado correctamente." << endl;
}

void Biblioteca::agregar_coleccion() {
	string nombre;
	cout << "Ingrese el nombre de la coleccion: ";
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	getline(cin, nombre);
	Coleccion* nueva = new Coleccion(nombre);
	colecciones.push_back(nueva);
	cout << "Coleccion '" << nombre << "' agregada." << endl;
}

void Biblioteca::listar_coleccion() {
	cout << "\n=== Colecciones ===" << endl;
	if (colecciones.empty()) {
		cout << "No hay colecciones registradas." << endl;
		return;
	}
	for (int i = 0; i < static_cast<int>(colecciones.size()); i++) {
		cout << "Indice [" << i << "] ";
		if (colecciones[i] != nullptr) {
			colecciones[i]->mostrar_Coleccion();
		}
	}
}

void Biblioteca::eliminar_coleccion() {
	if (colecciones.empty()) {
		cout << "No hay colecciones para eliminar." << endl;
		return;
	}
	listar_coleccion();
	int indice = -1;
	cout << "Ingrese el indice de la coleccion a eliminar: ";
	if (!(cin >> indice) || indice < 0 || indice >= static_cast<int>(colecciones.size())) {
		cout << "Indice fuera de rango." << endl;
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		return;
	}

	delete colecciones[indice];
	colecciones.erase(colecciones.begin() + indice);
	cout << "Coleccion eliminada." << endl;
}

void Biblioteca::agregar_a_coleccion() {
	if (ejemplares.empty() || colecciones.empty()) {
		cout << "Necesita al menos un ejemplar y una coleccion creados." << endl;
		return;
	}

	listar_ejemplar();
	int idxEj = -1;
	cout << "Seleccione el indice del ejemplar: ";
	if (!(cin >> idxEj) || idxEj < 0 || idxEj >= static_cast<int>(ejemplares.size())) {
		cout << "Indice de ejemplar invalido." << endl;
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		return;
	}

	listar_coleccion();
	int idxCol = -1;
	cout << "Seleccione el indice de la coleccion: ";
	if (!(cin >> idxCol) || idxCol < 0 || idxCol >= static_cast<int>(colecciones.size())) {
		cout << "Indice de coleccion invalido." << endl;
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		return;
	}

	colecciones[idxCol]->agregar_Ejemplar(ejemplares[idxEj]);
}