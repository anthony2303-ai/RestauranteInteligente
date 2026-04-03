#pragma once
#include <string>
#include <sstream>
using namespace std;

class MetodoPago {
public:
	virtual ~MetodoPago() = default;
	virtual void setPago(double pago) = 0;
	virtual double procesarPago() const = 0;
	virtual string toString() const = 0;
};

