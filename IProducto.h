#pragma once
#include <string>
#include <sstream>

using namespace std;

class IProducto {
public:
	virtual ~IProducto() = default;
	virtual string mostrarExtras() = 0;
	virtual double mostrarTotalProducto() = 0;
	virtual string toString() = 0;
};
