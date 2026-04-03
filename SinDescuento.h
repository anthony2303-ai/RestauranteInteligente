#pragma once
#include "IDescuento.h"
class SinDescuento : IDescuento {
public:
	double aplicarDescuento(double total) override;
};

