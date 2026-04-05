#pragma once
#include"SistemaRestaurante.h"
class Modelo {
private:
	shared_ptr<SistemaRestaurante> restaurante;
public:
	Modelo();
	void agregarPedido(shared_ptr<Pedido> pedido);
	string mostrarPedidos();



};

