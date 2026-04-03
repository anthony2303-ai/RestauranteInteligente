#pragma once
#include "ProductoBase.h"
#include "IProducto.h"
class Bebida : public ProductoBase, public IProducto {
private:
	double precio;
public:
	Bebida(string nombre, string desc, double pre);
	double getPrecio();
	void setPrecio(double pre);
	string mostrarExtras() override;
	double mostrarTotalProducto() override;
	string toString() override;


};

