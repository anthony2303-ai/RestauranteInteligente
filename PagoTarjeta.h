#pragma once
#include "MetodoPago.h"
class PagoTarjeta : public MetodoPago {
private:
	double pago;
public:
	PagoTarjeta(double p);
	void setPago(double p) override;
	double procesarPago() const override;
	string toString() const override;
};

