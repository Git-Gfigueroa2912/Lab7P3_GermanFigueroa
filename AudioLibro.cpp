#include "AudioLibro.h"
#include <iostream>

AudioLibro::~AudioLibro() {
	
}
int AudioLibro::getMinutosTotales() {
	return minutosTotales;
}
void AudioLibro::setMinutosTotales(int minutosTotales) {
	minutosTotales = minutosTotales;
}
int AudioLibro::getMinutosLeidos() {
	return minutosLeidos;
}
void AudioLibro::setMinutosLeidos(int minutosLeidos) {
	minutosLeidos = minutosLeidos;
}
string AudioLibro::getNarrador() {
	return narrador;
}
void AudioLibro::setNarrador(string narrador) {
	narrador = narrador;
}
void AudioLibro::mostrarInfo() {
	cout << " AUDIOLIBRO " << endl;
	cout << " Minutos Totales: " << minutosTotales << endl;
	cout << " Minutos Leidos: " << minutosLeidos << endl;
	cout << " Narrador: " << narrador << endl;
}
void AudioLibro::mostrarProgreso() {
	double porcentaje = 0.0;
	if (minutosTotales > 0) {
		porcentaje = (static_cast<double>(minutosLeidos) / minutosTotales) * 100.0;
	}
	cout << " Progreso " << minutosLeidos << "/" << minutosTotales << " minutos ( " << porcentaje << "%)" << endl;
}
void AudioLibro::actualizarProgreso() {
	int nuevosMinutos;
	cout << "Ingrese los minutos escuchados actuales (0 - " << minutosTotales << "): ";
	cin >> nuevosMinutos;
	if (nuevosMinutos >= 0 && nuevosMinutos <= minutosTotales) {
		minutosLeidos = nuevosMinutos;
		cout << "Progreso de audiolibro actualizado." << endl;
	}
	else {
		cout << "Cantidad de minutos invalida." << endl;
	}
}
