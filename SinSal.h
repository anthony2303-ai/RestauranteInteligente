#pragma once
#include "ProductoDecorador.h"

class SinSal : public ProductoDecorador{
public:
	SinSal(std::shared_ptr<IProducto> pro);
	string mostrarExtras() override;
	double mostrarTotalProducto() override;
	string toString() override;
};

