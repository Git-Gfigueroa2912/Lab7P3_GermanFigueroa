#pragma once
#include <string>
using namespace std;

enum genero {
	Terror,
	Ciencia_Ficcion,
	Drama,
	Historia,
	Novela,
};

class Ejemplar {
protected:
	string nombre;
	string autor;
	double rating;
	string review;
	string subCategoria;

public:

	Ejemplar(string n, string a, double ra, string re, string sub) {
		nombre = n;
		autor = a;
		rating = ra;
		review = re;
		subCategoria = sub;
	}

	~Ejemplar();

	string getNombre();
	void setNombre(string nombre);

	string getAutor();
	void setAutor(string autor);

	double getRating();
	void setRating(double rating);

	string getReview();
	void setReview(string review);

	string getSubCategoria();
	void setSubCategoria(string subCategoria);

	virtual void mostrarInfo();
	virtual void mostrarProgreso();
	virtual void actualizarProgreso();
};


