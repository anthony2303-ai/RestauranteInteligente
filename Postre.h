#pragma once
#include "ProductoBase.h"
#include "IProducto.h"
class Postre : public ProductoBase, public IProducto {
private:
	double precio;
public:
	Postre(string nombre, string desc, double pre);
	double getPrecio();
	void setPrecio(double pre);
	string mostrarExtras() override;
	double mostrarTotalProducto() override;
	string toString() override;
};

