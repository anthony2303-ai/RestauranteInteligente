#pragma once
#include "MetodoPago.h"
class PagoEfectivo : public MetodoPago{
private:
	double pago;
public:
	PagoEfectivo(double p);
	void setPago(double p) override;
	double procesarPago() const override;
	string toString() const override;
};

