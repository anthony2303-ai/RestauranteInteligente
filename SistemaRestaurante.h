#pragma once
#include "Pedido.h"
#include <fstream>
using namespace std;
class SistemaRestaurante {
private:
	vector<shared_ptr<Pedido>> pedidos;
public:
	void agregarPedido(shared_ptr<Pedido> pedido);
	void limpiarVector();
	const vector<std::shared_ptr<Pedido>>& getPedidos() const;
	void guardarPedidosTexto(ostream& os) const;
	void guardarBinario(ofstream& os) const;
};

