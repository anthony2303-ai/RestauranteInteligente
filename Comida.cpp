#include "Comida.h"

Comida::Comida(string nombre, string desc, double pre) :
	ProductoBase(nombre, desc),precio(pre) { }

double Comida::getPrecio() {
	return precio;
}
void Comida::setPrecio(double pre) {
	precio = pre;
}

string Comida::mostrarExtras() {
	return "Extras/Observaciones: ";
}
double Comida::mostrarTotalProducto() {
	return precio;
}

string Comida::toString() {
	stringstream s;
	s << "\n";
	s << "######Comida ######" << endl;
	s << toStringBase();
	s << "Precio base: " << precio <<endl;
	
	return s.str();
}
