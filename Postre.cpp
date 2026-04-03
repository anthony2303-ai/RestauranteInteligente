#include "Postre.h"

Postre::Postre(string nombre, string desc, double pre) : 
	ProductoBase(nombre, desc), precio(pre) { }


double Postre::getPrecio() {
	return precio;
}

void Postre::setPrecio(double pre) {
	precio = pre;
}

string Postre::mostrarExtras() {
	return "Extras/Observaciones: ";
}

double Postre::mostrarTotalProducto() {
	return precio;
}
string Postre::toString() {
	stringstream s;
	s << "\n";
	s << "######Postre ######" << endl;
	s << toStringBase() << endl;
	s << "Precio: " << precio<<endl;
	
	return s.str();
}
