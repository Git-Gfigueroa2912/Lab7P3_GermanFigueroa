#pragma once
#include "Ejemplar.h"
#include <iostream>

class Biblioteca :public Ejemplar {
public:
	Biblioteca(string n, string a, double ra, string re, string sub)
		:Ejemplar(n, a, ra, re, sub) {

	}
	~Biblioteca();

	void agregar_coleccion();
	void listar_ejemplar();
};