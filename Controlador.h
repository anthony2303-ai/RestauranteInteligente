#pragma once
#include "Modelo.h"
#include "Vista.h"
#include "ExceptionEntradaInvalida.h"
#include "ExceptionPedidoVacio.h"
#include "ExceptionArchivoNoEncontrado.h"
#include "ExceptionPagoInsuficiente.h"
#include "Comida.h"
#include "Bebida.h"
#include "Postre.h"
#include "Cliente.h";
#include "DescuentoAdultoMayor.h"
#include "DescuentoEstudiante.h"
#include "SinDescuento.h"
#include "PagoEfectivo.h"
#include "PagoTarjeta.h"
#include "PagoSinpe.h"
#include "ExtraQueso.h"
#include "SinSal.h"
#include "TamanoGrande.h"
#include "SinHielo.h"
#include "ConChocolate.h"

class Controlador {
private:
	Modelo m;
	Vista v;
public:
	void verificarCin();
	void menuSupremo();
};

