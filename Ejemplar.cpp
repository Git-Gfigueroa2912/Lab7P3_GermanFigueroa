#include "Ejemplar.h"
#include <iostream>

Ejemplar::Ejemplar() {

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
string Ejemplar::getSubCategoria() {
	return subCategoria;
}
void Ejemplar::setSubCategoria(string subCategoria) {
	this->subCategoria = subCategoria;
}
void Ejemplar::mostrarInfo() {

}
void Ejemplar::mostrarProgreso() {

}
void Ejemplar::actualizarProgreso() {

}