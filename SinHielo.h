#pragma once
#include "ProductoDecorador.h"

class SinHielo : public ProductoDecorador {
public: 
	SinHielo(std::shared_ptr<IProducto> pro);
	string mostrarExtras() override;
	double mostrarTotalProducto() override;
	string toString() override;
};

