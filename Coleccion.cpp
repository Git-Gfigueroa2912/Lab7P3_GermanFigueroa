#include "Coleccion.h"

Coleccion::Coleccion() {
	nombreColeccion = "";
}
Coleccion::~Coleccion() {
	listaLectura.clear();
}
string Coleccion::getNombreColeccion() {
	return nombreColeccion;
}
void Coleccion::setNombreColeccion(string n) {
	nombreColeccion = n;
}
void Coleccion::agregar_Ejemplar(Ejemplar* ejemplar) {
	if (ejemplar == nullptr) {
		cout << "Error: ejemplar nulo." << endl;
		return;
	}
	for (int i = 0; i < static_cast<int>(listaLectura.size()); i++) {
		if (listaLectura[i] == ejemplar) {
			cout << "El ejemplar ya esta en la coleccion '" << nombreColeccion << "'." << endl;
			return;
		}
	}
	listaLectura.push_back(ejemplar);
	cout << "Ejemplar agregado a la coleccion '" << nombreColeccion << "'." << endl;
}
void Coleccion::eliminar_Ejemplar(int indice) {
	if (listaLectura.empty()) {
		cout << "La coleccion esta vacia." << endl;
		return;
	}
	if (indice < 0 || indice >= static_cast<int>(listaLectura.size())) {
		cout << "Indice fuera de rango." << endl;
		return;
	}
	listaLectura.erase(listaLectura.begin() + indice);
	cout << "Ejemplar eliminado de la coleccion." << endl;
}
void Coleccion::mostrar_Coleccion() {
	cout << "=== Coleccion: " << nombreColeccion << " ===" << endl;
	if (listaLectura.empty()) {
		cout << "No hay ejemplares en esta coleccion." << endl;
		return;
	}
	for (int i = 0; i < static_cast<int>(listaLectura.size()); i++) {
		cout << "[" << i << "] ";
		if (listaLectura[i] != nullptr) {
			listaLectura[i]->mostrarInfo();
		}
	}
}







