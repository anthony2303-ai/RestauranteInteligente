#include "Modelo.h"

Modelo::Modelo() : restaurante(make_shared<SistemaRestaurante>()) {}

void Modelo::agregarPedido(shared_ptr<Pedido> pedido) {
	restaurante->agregarPedido(pedido);
}



void Modelo::guardarPedidosTexto(const std::string& ruta) {
	GestorArchivos::guardarPedidosTexto(*restaurante, ruta);
}

void Modelo::cargarPedidosTexto(const std::string& ruta) {
	GestorArchivos::CargarPedidosTexto(*restaurante, ruta);
}

void Modelo::guardarBinario(const std::string& ruta) {
	GestorArchivos::guardarEstadoBinario(*restaurante, ruta);
}

void Modelo::cargarBinario(const std::string& ruta) {
	GestorArchivos::cargarEstadoBinario(*restaurante, ruta);
}