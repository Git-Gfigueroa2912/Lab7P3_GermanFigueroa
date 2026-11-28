#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "Ejemplar.h"
#include <string>
#include <vector>

using namespace std;

class Coleccion {
	vector<Ejemplar*> listaLectura;
	string nombreColeccion;

public:
	Coleccion();
	Coleccion(string n) {
		nombreColeccion = n;
	}
	~Coleccion();

	string getNombreColeccion();
	void setNombreColeccion(string n);

	void agregar_Ejemplar(Ejemplar* ejemplar);
	void eliminar_Ejemplar(int indice);
	void mostrar_Coleccion();
};
