#include "SinSal.h"

SinSal::SinSal(std::shared_ptr<IProducto> pro) : ProductoDecorador(pro){}
string SinSal::mostrarExtras() {
	return producto->mostrarExtras() + " -Sin Sal- ";
}
double SinSal::mostrarTotalProducto() {
	return producto->mostrarTotalProducto() + 0;
}
string SinSal::toString() {
	stringstream s;
	
	s << producto->toString();
	s << mostrarExtras() << endl;
	s << "Precio Total: " << mostrarTotalProducto() << "\n";
	return s.str();
}
