#pragma once
#include "MetodoPago.h"
class PagoSinpe : public MetodoPago {
private: 
	double pago;
public:
	PagoSinpe(double p);
	void setPago(double p) override;
	double procesarPago() const override;
	string toString() const override;
};

