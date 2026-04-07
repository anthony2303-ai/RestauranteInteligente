#include "Modelo.h"

Modelo::Modelo() : restaurante(make_shared<SistemaRestaurante>()) {}

void Modelo::agregarPedido(shared_ptr<Pedido> pedido) {
	restaurante->agregarPedido(pedido);
}

string Modelo::mostrarPedidos() {
	return restaurante->mostrarPedidos();
}

void Modelo::guardarPedidosTexto(const std::string& ruta) {
	GestorArchivos::guardarPedidosTexto(*restaurante, ruta);
}

void Modelo::cargarPedidosTexto(const std::string& ruta) {
	GestorArchivos::CargarPedidosTexto(*restaurante, ruta);
}
