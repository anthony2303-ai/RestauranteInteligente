#include "ConChocolate.h"

ConChocolate::ConChocolate(std::shared_ptr<IProducto> pro) : ProductoDecorador(pro) {}
string ConChocolate::mostrarExtras() {
	return producto->mostrarExtras() + " -Con chocolate- ";
}
double ConChocolate::mostrarTotalProducto() {
	return producto->mostrarTotalProducto() + 200;
}
string ConChocolate::toString() {
	stringstream s;
	s << producto->toString();
	s << mostrarExtras() << endl;
	s << "Precio total:" << mostrarTotalProducto() << endl;
	return s.str();
}
