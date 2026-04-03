#include "Bebida.h"

Bebida::Bebida(string nombre, string desc, double pre) :
	ProductoBase(nombre, desc), precio(pre) { }

double Bebida::getPrecio() {
	return precio;
}


void Bebida::setPrecio(double pre) {
	precio = pre;
}

string Bebida::mostrarExtras() {
	return "Extras/Observaciones: ";
}
double Bebida::mostrarTotalProducto() {
	return precio;
}

string Bebida::toString() {
	stringstream s;
	s << "\n";
	s << "######Bebida ######" << endl;
	s << toStringBase();
	s << "Precio: " << precio << endl;
	return s.str();
}
