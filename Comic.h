#pragma once
#include "Ejemplar.h"
#include <iostream>

class Comic :public Ejemplar {
protected:
	int numeroVolumenes;
	int volumenesLeidos;
	string ilustrador;

public:
	Comic(string n, string a, double ra, string re, genero g, string sub, int nV, int vL, string i)
		:Ejemplar(n, a, ra, re, g, sub) {
		
		numeroVolumenes = nV;
		volumenesLeidos = vL;
		ilustrador = i;

	}
	~Comic();

	int getNumeroVolumenes();
	void setNumeroVolumenes(int nV);

	int getVolumenesLeidos();
	void setVolumenesLeidos(int vL);

	string getIlustrador();
	void setIlustrador(string i);

	void mostrarInfo() override;
	void mostrarProgreso() override;
	void actualizarProgreso() override;
};
