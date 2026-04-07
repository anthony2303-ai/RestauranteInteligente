#pragma once
#include "IDescuento.h"
class SinDescuento : public IDescuento {
public:
	double aplicarDescuento(double total) override;
	string tipoDescuento() override;
};

