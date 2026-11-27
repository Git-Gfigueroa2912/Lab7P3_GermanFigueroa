#pragma once
#include <string>
using namespace std;

enum genero {
	Terror,
	Ciencia_Ficcion,
	Drama,
	Historia,
	Novela
};

class Ejemplar {
protected:
	string nombre;
	string autor;
	double rating;
	string review;
	genero tipoGenero;
	string subCategoria;

public:

	Ejemplar();
	Ejemplar(string n, string a, double ra, string re, genero g, string sub);
	virtual ~Ejemplar();

	string getNombre();
	void setNombre(string nombre);

	string getAutor();
	void setAutor(string autor);

	double getRating();
	void setRating(double rating);

	string getReview();
	void setReview(string review);

	genero getGenero();
	void setGenero(genero g);

	string getSubCategoria();
	void setSubCategoria(string subCategoria);

	virtual void mostrarInfo();
	virtual void mostrarProgreso();
	virtual void actualizarProgreso();

	
};


