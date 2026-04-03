#pragma once

class IDescuento {
public:
	virtual ~IDescuento() = default;
	virtual double aplicarDescuento(double total) = 0;
};
