#include "TamanoGrande.h"

TamanoGrande::TamanoGrande(std::shared_ptr<IProducto> pro) : ProductoDecorador(pro){}
string TamanoGrande::mostrarExtras() {
	return producto->mostrarExtras() + " -Tamaño Grande- ";
}
double TamanoGrande::mostrarTotalProducto() {
	return producto->mostrarTotalProducto() + 1500;
}
string TamanoGrande::toString() {
	stringstream s;
	s << producto->toString();
	s << mostrarExtras() << endl;
	s << "Precio Total: " << mostrarTotalProducto() << "\n";
	return s.str();
}
