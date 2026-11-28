#include "Libro.h"
#include <iostream>

using namespace std;

Libro::Libro() : Ejemplar() {
	numeroPaginas = 0;
	paginasLeidas = 0;
	ISBN = "";
}

Libro::Libro(string n, string a, double ra, string re, genero g, string sub, int nP, int pL, string ISBN)
	: Ejemplar(n, a, ra, re, g, sub) {
	numeroPaginas = nP;
	paginasLeidas = pL;
	ISBN = ISBN;
}

Libro::~Libro() {
}

int Libro::getNumerosPaginas() {
	return numeroPaginas;
}

void Libro::setNumerosPaginas(int nP) {
	numeroPaginas = nP;
}

int Libro::getPaginasLeidas() {
	return paginasLeidas;
}

void Libro::setPaginasLeidas(int pL) {
	paginasLeidas = pL;
}

string Libro::getISBN() {
	return ISBN;
}

void Libro::setISBN(string isbn) {
	ISBN = isbn;
}

void Libro::mostrarInfo() {
	cout << " LIBRO " << endl;
	cout << "Nombre: " << nombre << endl;
	cout << "Autor: " << autor << endl;
	cout << "ISBN: " << ISBN << endl;
	cout << "Rating: " << rating << endl;
	cout << "Review: " << review << endl;
	cout << "Subcategoria: " << subCategoria << endl;
	mostrarProgreso();
}

void Libro::mostrarProgreso() {
	double porcentaje = 0.0;
	if (numeroPaginas > 0) {
		porcentaje = (static_cast<double>(paginasLeidas) / numeroPaginas) * 100.0;
	}
	cout << "Progreso: " << paginasLeidas << "/" << numeroPaginas << " paginas (" << porcentaje << "%)" << endl;
}

void Libro::actualizarProgreso() {
	int nuevasPaginas;
	cout << "Ingrese las paginas leidas actuales (0 - " << numeroPaginas << "): ";
	cin >> nuevasPaginas;
	if (nuevasPaginas >= 0 && nuevasPaginas <= numeroPaginas) {
		paginasLeidas = nuevasPaginas;
		cout << "Progreso de libro actualizado." << endl;
	}
	else {
		cout << "Cantidad de paginas invalida." << endl;
	}
}