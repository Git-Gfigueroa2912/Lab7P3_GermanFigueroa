#pragma once
#include "Ejemplar.h"
#include <iostream>

class Comic :public Ejemplar {
protected:
	int numeroVolumenes;
	int volumenesLeidos;
	string ilustrador;

public:
	Comic(string n, string a, double ra, double re, string sub, int nV, int vL, string i)
		:Ejemplar(n, a, ra, re, sub) {
		
		numeroVolumenes = nV;
		volumenesLeidos = vL;
		ilustrador = i;

	}
	~Comic();

	void mostrarInfo() override;
	void mostrarProgreso() override;
	void actualizarProgreso() override;
};