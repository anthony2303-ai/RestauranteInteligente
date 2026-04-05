#include "Pedido.h"

Pedido::Pedido(shared_ptr<Cliente> cli, shared_ptr<MetodoPago> metodoP, shared_ptr<IDescuento> desc)
	: cliente(cli), metodoPago(metodoP), descuento(desc), pagado(false) {}
void Pedido::agregarProducto(shared_ptr<IProducto> producto){
	productos.push_back(producto);
}
void Pedido::alternarPagado(){
	pagado = !pagado;
}

double Pedido::calcularTotal(){
	double total = 0.0;
	for (auto& p : productos) {
		total += p->mostrarTotalProducto();
	}
	return descuento->aplicarDescuento(total);
}

bool Pedido::isPagado() {
	return pagado;
}

string Pedido::verPedidoCompleto() {
	stringstream s;
	s << "Cliente: " << cliente->toString() << "\n";
	s << "Productos:\n";
	for (auto& p : productos) {
		s << "- " << p->toString() << "\n";
	}
	s << "Total: " << calcularTotal() << "\n";
	s << metodoPago->toString() << "\n";
	if (isPagado()==true) {
		s << "Pedido pagado." << endl;
	}
	else {
		s << "Pedido Pendiente de pagar" << endl;
	}
	return s.str();
}

double Pedido::pagar(double monto){
	metodoPago->setPago(monto);
	double total = calcularTotal();
	
	if (total - metodoPago->procesarPago() <= 0) {
		alternarPagado();
		return 0;
	}
	else {
		throw ExceptionPagoInsuficiente();
		return 1;
	}
	
}
