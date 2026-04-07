#pragma once
#include "Pedido.h"
#include <fstream>
using namespace std;
class SistemaRestaurante {
private:
	vector<shared_ptr<Pedido>> pedidos;
public:
	void agregarPedido(shared_ptr<Pedido> pedido);
	string mostrarPedidos();
	void limpiarVector();
	void guardarPedidosTexto(ostream& os) const;
};

