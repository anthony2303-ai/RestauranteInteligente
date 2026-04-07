#pragma once
#include "IDescuento.h"
class DescuentoEstudiante : public IDescuento {
public:
	double aplicarDescuento(double total) override;
	string tipoDescuento() override;
};

