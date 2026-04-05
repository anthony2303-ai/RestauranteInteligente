#include "Modelo.h"

Modelo::Modelo() : restaurante(make_shared<SistemaRestaurante>()) {}

void Modelo::agregarPedido(shared_ptr<Pedido> pedido) {

}

string Modelo::mostrarPedidos() {
	return restaurante->mostrarPedidos();
}
