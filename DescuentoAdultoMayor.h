#pragma once
#include "IDescuento.h"
class DescuentoAdultoMayor : public IDescuento {
public:
	double aplicarDescuento(double total) override;
	string tipoDescuento() override;
};

