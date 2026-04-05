#pragma once
#include "ExceptionRestaurante.h"

class ExceptionPagoInsuficiente : public ExceptionRestaurante {
	public:
	ExceptionPagoInsuficiente() : ExceptionRestaurante("ERROR: El monto ingresado es insuficiente para pagar el pedido") {
	}
};
