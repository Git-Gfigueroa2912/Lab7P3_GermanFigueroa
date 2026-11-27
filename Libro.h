#pragma once
#include "Ejemplar.h"
#include <iostream>
using namespace std;

class Libro : public Ejemplar {
protected:
	int numeroPaginas;
	int paginasLeidas;
	string ISBN;

public:
	Libro();
	Libro(string n, string a, double ra, string re, genero g, string sub, int nP, int pL, string ISBN);
	~Libro();

	int getNumerosPaginas();
	void setNumerosPaginas(int numeroPaginas);

	int getPaginasLeidas();
	void setPaginasLeidas(int paginasLeidas);

	string getISBN();
	void setISBN(string ISBN);

	virtual void mostrarInfo() override;
	virtual void mostrarProgreso() override;
	virtual void actualizarProgreso() override;
};