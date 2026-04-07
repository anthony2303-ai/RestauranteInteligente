#include "Pedido.h"

Pedido::Pedido(shared_ptr<Cliente> cli, shared_ptr<MetodoPago> metodoP, shared_ptr<IDescuento> desc)
	: cliente(cli), metodoPago(metodoP), descuento(desc), pagado(false) {}

Pedido::Pedido()
	: cliente(nullptr), metodoPago(nullptr), descuento(nullptr), pagado(false) {
}

void Pedido::agregarProducto(shared_ptr<IProducto> producto){
	productos.push_back(producto);
}
void Pedido::alternarPagado(){
	pagado = !pagado;
}

void Pedido::setCliente(shared_ptr<Cliente> cli) {
	cliente = cli;
}
void Pedido::setMetodoPago(shared_ptr<MetodoPago> metodoP) {
	metodoPago = metodoP;
}
void Pedido::setDescuento(shared_ptr<IDescuento> desc) {
	descuento = desc;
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
	s << "Descuento:" << descuento->tipoDescuento() << endl;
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

bool Pedido::pagar(double monto){
	metodoPago->setPago(monto);
	double total = calcularTotal();
	
	if (total - metodoPago->procesarPago() <= 0) {
		alternarPagado();
		return true;
	}
	else {
		throw ExceptionPagoInsuficiente();
		return false;
	}
	
}
