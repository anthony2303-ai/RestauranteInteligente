#include "Pedido.h"

Pedido::Pedido(shared_ptr<Cliente> cli, shared_ptr<MetodoPago> metodoP, shared_ptr<IDescuento> desc)
	: cliente(cli), metodoPago(metodoP), descuento(desc) {}
void Pedido::agregarProducto(shared_ptr<IProducto> producto){
	productos.push_back(producto);
}
double Pedido::calcularTotal(){
	double total = 0.0;
	for (auto& p : productos) {
		total += p->mostrarTotalProducto();
	}
	return descuento->aplicarDescuento(total);
}
double Pedido::pagar(double monto){
	metodoPago->setPago(monto);
	double total = calcularTotal();
	cout << metodoPago->toString() << endl;
	if (total - metodoPago->procesarPago() <= 0) {
		return 0;
	}
}
