#include "Ejemplar.h"
#include <iostream>

Ejemplar::Ejemplar() {
	nombre = "";
	autor = "";
	rating = 0.0;
	review = "";
	tipoGenero = Novela;
	subCategoria = "";

}
Ejemplar::Ejemplar(string n, string a, double ra, string re, genero g, string sub) {
	this->nombre = nombre;
	this->autor = autor;
	this->rating = rating;
	this->review = review;
	this->subCategoria = subCategoria;
}
Ejemplar::~Ejemplar() {

}
string Ejemplar::getNombre() {
	return nombre;
}
void Ejemplar::setNombre(string nombre) {
	this->nombre = nombre;
}
string Ejemplar::getAutor() {
	return autor;
}
void Ejemplar::setAutor(string autor) {
	this->autor = autor;
}
double Ejemplar::getRating() {
	return rating;
}
void Ejemplar::setRating(double rating) {
	this->rating = rating;
}
string Ejemplar::getReview() {
	return review;
}
void Ejemplar::setReview(string review) {
	this->review = review;
}
genero Ejemplar::getGenero() {
	return tipoGenero;
}
void Ejemplar::setGenero(genero g) {
	this->tipoGenero = g;
}
string Ejemplar::getSubCategoria() {
	return subCategoria;
}
void Ejemplar::setSubCategoria(string subCategoria) {
	this->subCategoria = subCategoria;
}
void Ejemplar::mostrarInfo() {
	cout << " Nombre: " << nombre << endl;
	cout << " Autor: " << autor << endl;
	cout << " Rating: " << rating << endl;
	cout << " Review: " << review << endl;
	cout << " SubCategoria: " << subCategoria << endl;
}
void Ejemplar::mostrarProgreso() {

}
void Ejemplar::actualizarProgreso() {

}