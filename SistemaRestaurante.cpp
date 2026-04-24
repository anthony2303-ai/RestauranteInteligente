#include "SistemaRestaurante.h"

void SistemaRestaurante::agregarPedido(shared_ptr<Pedido> pedido) {
	pedidos.push_back(pedido);
}

const vector<std::shared_ptr<Pedido>>& SistemaRestaurante::getPedidos() const {
	return pedidos;
}

void SistemaRestaurante::limpiarVector() {
	pedidos.clear();
}




