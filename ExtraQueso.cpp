#include "ExtraQueso.h"

ExtraQueso::ExtraQueso(std::shared_ptr<IProducto> pro) : ProductoDecorador(pro) {}
string ExtraQueso::mostrarExtras() {
	return producto->mostrarExtras() + " -Extra Queso- ";
}
double ExtraQueso::mostrarTotalProducto() {
	return producto->mostrarTotalProducto() + 550;
}
string ExtraQueso::toString() {
	stringstream s;
	
	s << producto->toString();
	s << mostrarExtras()<<endl;
	s << "Precio Total: " << mostrarTotalProducto() << "\n";
	return s.str();
}