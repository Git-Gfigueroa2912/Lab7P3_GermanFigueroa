#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "Ejemplar.h"
using namespace std;

class Coleccion {
	vector<Ejemplar> listaLectura;
	string nombreColeccion;

public:
	Coleccion();
	Coleccion(string n) {
		nombreColeccion = n;
	}
	~Coleccion();

	void agregar_Ejemplar();
	void eliminar_Ejemplar();
	void mostrar_Coleccion();
};
