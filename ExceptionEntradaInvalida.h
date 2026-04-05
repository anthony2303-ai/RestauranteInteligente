#pragma once
#include "ExceptionRestaurante.h"

class ExceptionEntradaInvalida : public ExceptionRestaurante {
public:
	ExceptionEntradaInvalida() : ExceptionRestaurante("ERROR: Entrada de datos invalida") {}
};
