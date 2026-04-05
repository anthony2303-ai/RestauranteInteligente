#pragma once
#include "Modelo.h"
#include "Vista.h"
#include "ExceptionEntradaInvalida.h"
#include "ExceptionPedidoVacio.h"
#include "ExceptionArchivoNoEncontrado.h"
#include "ExceptionPagoInsuficiente.h"


class Controlador {
private:
	Modelo m;
	Vista v;
public:
	void menuSupremo();
};

