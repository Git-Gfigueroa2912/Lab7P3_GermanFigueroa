#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "Ejemplar.h"
#include "Coleccion.h"

class Biblioteca :public Ejemplar {
protected:
	vector<Ejemplar*> ejemplares;
	vector<Coleccion*> colecciones;

public:
	Biblioteca();
	~Biblioteca();

	void agregar_ejemplar();
	void listar_ejemplar();
	void eliminar_ejemplar();

	void agregar_coleccion();
	void listar_coleccion();
	void eliminar_coleccion();
	void agregar_a_coleccion();
};

















