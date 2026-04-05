#include "SinHielo.h"

SinHielo::SinHielo(std::shared_ptr<IProducto> pro) : ProductoDecorador(pro) {}
string SinHielo::mostrarExtras() {
	return producto->mostrarExtras() + " -Sin hielo- ";
}
double SinHielo::mostrarTotalProducto() {
	return producto->mostrarTotalProducto() + 0.0;
}
string SinHielo::toString() {
	stringstream s;
	s<< producto->toString();
	s << mostrarExtras() << endl;
	s<< "Precio total:" << mostrarTotalProducto() << endl;
	return s.str();
}
