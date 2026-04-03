#include "ProductoDecorador.h"

ProductoDecorador::ProductoDecorador(std::shared_ptr<IProducto> produc) :
	producto(produc) {}
string ProductoDecorador::mostrarExtras() {
	return producto->mostrarExtras();
}
double ProductoDecorador::mostrarTotalProducto() {
	return producto->mostrarTotalProducto();
}
string ProductoDecorador::toString() {
	return producto->toString();
}