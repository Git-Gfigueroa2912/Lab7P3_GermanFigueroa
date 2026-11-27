#pragma once
#include "Ejemplar.h"
#include <iostream>
using namespace std;

class Libro : public Ejemplar {
protected:
	int numeroPaginas;
	int paginasLeidas;
	string ISBN;
};