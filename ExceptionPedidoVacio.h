#pragma once
#include "ExceptionRestaurante.h"

class ExceptionPedidoVacio : public ExceptionRestaurante {
public:
	ExceptionPedidoVacio() : ExceptionRestaurante("ERROR: Alguna informacion del pedido quedo vacia") {

	}
};

