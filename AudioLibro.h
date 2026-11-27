#pragma once
#include "Ejemplar.h"
#include <iostream>

class AudioLibro :public Ejemplar {
protected:
	int minutosTotales;
	int minutosLeidos;
	string narrador;

public:
	AudioLibro(string n, string a, double ra, string re, string sub, int minTotales, string minLeidos, string na) {

	}
	~AudioLibro();
};