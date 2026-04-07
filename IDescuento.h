#pragma once
#include <string>

using namespace std;
class IDescuento {
public:
	virtual ~IDescuento() = default;
	virtual double aplicarDescuento(double total) = 0;
	virtual string tipoDescuento() = 0;
};
