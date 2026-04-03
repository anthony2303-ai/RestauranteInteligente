#include "ProductoBase.h"

ProductoBase::ProductoBase(string nom, string desc) : nombre(nom), descripcion(desc) {}
string ProductoBase::getNombre() const {
	return nombre;
}
string ProductoBase::getDescripcion() const {
	return descripcion;
}
void ProductoBase::setNombre(string n) {
	nombre = n;
}
void ProductoBase::setDescripcion(string desc) {
	descripcion = desc;
}
string ProductoBase::toStringBase() {
	stringstream s;
	s << "Nombre del producto: " << nombre << endl;
	s << "Descripcion breve del producto: " << descripcion << endl;
	return s.str();
}