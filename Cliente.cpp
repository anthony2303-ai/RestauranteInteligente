#include "Cliente.h"

Cliente::Cliente(string nom, double ident) : nombre(nom), id(ident){}
Cliente::Cliente() : nombre(""), id(0) {}
Cliente::~Cliente(){}
string Cliente::getNombre() {
	return nombre;
}
double Cliente::getID() {
	return id;
}
void Cliente::setNombre(string nom) {
	nombre = nom;
}
void Cliente::setID(double ident) {
	id = ident;
}
string Cliente::toString() {
	stringstream s;
	s << "<<<<<<INFO CLIENTE>>>>>>>>>>>" << endl;
	s << "Nombre Cliente: " << nombre << endl;
	s << "    ID cliente: " << id << endl;
	return s.str();
}
