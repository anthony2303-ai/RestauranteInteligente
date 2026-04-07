#pragma once
#include"SistemaRestaurante.h"
#include "GestorArchivos.h"
class Modelo {
private:
	shared_ptr<SistemaRestaurante> restaurante;
public:
	Modelo();
	void agregarPedido(shared_ptr<Pedido> pedido);
	string mostrarPedidos();
	void guardarPedidosTexto(const std::string& ruta);
	void cargarPedidosTexto(const std::string& ruta);



};

