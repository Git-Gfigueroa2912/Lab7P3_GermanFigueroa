#pragma once
#include "Ejemplar.h"
#include <iostream>

class AudioLibro :public Ejemplar {
protected:
	int minutosTotales;
	int minutosLeidos;
	string narrador;

public:
	AudioLibro() : Ejemplar() {
		minutosTotales = 0;
		minutosLeidos = 0;
		narrador = "";
	}
	AudioLibro(string n, string a, double ra, string re, genero g, string sub, int minTotales, int minLeidos, string na)
		:Ejemplar(n, a, ra, re, g, sub) {

		minutosTotales = minTotales;
		minutosLeidos = minLeidos;
		narrador = narrador;
	}
	~AudioLibro();

	int getMinutosTotales();
	void setMinutosTotales(int minutosTotales);

	int getMinutosLeidos();
	void setMinutosLeidos(int minutosLeidos);

	string getNarrador();
	void setNarrador(string narrador);

	virtual void mostrarInfo() override;
	virtual void mostrarProgreso() override;
	virtual void actualizarProgreso() override;
};