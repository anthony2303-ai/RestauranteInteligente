#pragma once
#include "ProductoDecorador.h"
class ConChocolate : public ProductoDecorador {
public:
	ConChocolate(std::shared_ptr<IProducto> pro);
	string mostrarExtras() override;
	double mostrarTotalProducto() override;
	string toString() override;
};

