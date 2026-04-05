#pragma once
#include "Pedido.h"

class SistemaRestaurante {
private:
	vector<shared_ptr<Pedido>> pedidos;
public:
	void agregarPedido(shared_ptr<Pedido> pedido);
	string mostrarPedidos();
};

