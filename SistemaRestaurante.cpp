#include "SistemaRestaurante.h"

void SistemaRestaurante::agregarPedido(shared_ptr<Pedido> pedido) {
	pedidos.push_back(pedido);
}

string SistemaRestaurante::mostrarPedidos() {
	stringstream s;

	for (auto& p : pedidos) {
		s<<p->verPedidoCompleto();
	}
	return s.str();
}


