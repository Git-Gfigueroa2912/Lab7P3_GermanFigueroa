#include "Comic.h"
#include <iostream>

using namespace std;

Comic::~Comic() {
}

int Comic::getNumeroVolumenes() {
	return numeroVolumenes;
}

void Comic::setNumeroVolumenes(int nV) {
	numeroVolumenes = nV;
}

int Comic::getVolumenesLeidos() {
	return volumenesLeidos;
}

void Comic::setVolumenesLeidos(int vL) {
	volumenesLeidos = vL;
}

string Comic::getIlustrador() {
	return ilustrador;
}

void Comic::setIlustrador(string i) {
	ilustrador = i;
}

void Comic::mostrarInfo() {
	cout << " COMIC " << endl;
	cout << "Nombre: " << nombre << endl;
	cout << "Autor: " << autor << endl;
	cout << "Ilustrador: " << ilustrador << endl;
	cout << "Rating: " << rating << endl;
	cout << "Review: " << review << endl;
	cout << "Subcategoria: " << subCategoria << endl;
	mostrarProgreso();
}

void Comic::mostrarProgreso() {
	double porcentaje = 0.0;
	if (numeroVolumenes > 0) {
		porcentaje = (static_cast<double>(volumenesLeidos) / numeroVolumenes) * 100.0;
	}
	cout << "Progreso: " << volumenesLeidos << "/" << numeroVolumenes << " volumenes (" << porcentaje << "%)" << endl;
}

void Comic::actualizarProgreso() {
	int nuevosVolumenes;
	cout << "Ingrese los volumenes leidos actuales (0 - " << numeroVolumenes << "): ";
	cin >> nuevosVolumenes;
	if (nuevosVolumenes >= 0 && nuevosVolumenes <= numeroVolumenes) {
		volumenesLeidos = nuevosVolumenes;
		cout << "Progreso de comic actualizado." << endl;
	}
	else {
		cout << "Cantidad de volumenes invalida." << endl;
	}
}