#include "Pedido.h"

Pedido::Pedido(shared_ptr<Cliente> cli, shared_ptr<MetodoPago> metodoP, shared_ptr<IDescuento> desc)
	: cliente(cli), metodoPago(metodoP), descuento(desc), pagado(false), total(0.0) {}

Pedido::Pedido()
	: cliente(nullptr), metodoPago(nullptr), descuento(nullptr), pagado(false), total(0.0) {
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

void Pedido::setTotal(){
	if (total != 0) {
		total = 0;
	}
	for (auto& p : productos) {
		total += p->mostrarTotalProducto();
	}
	total = descuento->aplicarDescuento(total);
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
	s << "Total: " << total << "\n";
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
	
	if (total - metodoPago->procesarPago() <= 0) {
		alternarPagado();
		return true;
	}
	else {
		throw ExceptionPagoInsuficiente();
		return false;
	}
	
}

void Pedido::guardarTexto(ofstream& os) const {
	os << "Cliente: " << cliente->toString() << "\n";
	os << "Productos:\n";
	for (auto& p : productos) {
		os << "- " << p->toString() << "\n";
	}
	os << "Descuento:" << descuento->tipoDescuento() << endl;
	os << "Total: " << total<<"\n";
	if (pagado) {
		os << "Pedido pagado." << endl;
	}
	else {
		os << "Pedido Pendiente de pagar" << endl;
	}

}

void Pedido::guardarBinario(ofstream& os) const {
	int tipo = 1;
	os.write(reinterpret_cast<const char*>(&tipo), sizeof(tipo));
	os.write(reinterpret_cast<const char*>(&cliente), sizeof(cliente));
	for (auto& p : productos) {
		os.write(reinterpret_cast<const char*>(&p), sizeof(p));
	}
	os.write(reinterpret_cast<const char*>(&metodoPago), sizeof(metodoPago));
	os.write(reinterpret_cast<const char*>(&descuento), sizeof(descuento));
	os.write(reinterpret_cast<const char*>(&pagado), sizeof(pagado));
	os.write(reinterpret_cast<const char*>(&total), sizeof(total));
}

void Pedido::leerBinario(ifstream& is) {
	is.read(reinterpret_cast<char*>(&cliente), sizeof(cliente));
	for (auto& p : productos) {
		is.read(reinterpret_cast<char*>(&p), sizeof(p));
	}
	is.read(reinterpret_cast<char*>(&metodoPago), sizeof(metodoPago));
	is.read(reinterpret_cast<char*>(&descuento), sizeof(descuento));
	is.read(reinterpret_cast<char*>(&pagado), sizeof(pagado));
	is.read(reinterpret_cast<char*>(&total), sizeof(total));
}