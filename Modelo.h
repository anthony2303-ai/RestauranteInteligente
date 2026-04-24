#pragma once
#include"SistemaRestaurante.h"
#include "GestorArchivos.h"
class Modelo {
private:
	shared_ptr<SistemaRestaurante> restaurante;
public:
	Modelo();
	void agregarPedido(shared_ptr<Pedido> pedido);
	
	void guardarPedidosTexto(const std::string& ruta);
	void cargarPedidosTexto(const std::string& ruta);

	void guardarBinario(const std::string& ruta);
	void cargarBinario(const std::string& ruta);

};

