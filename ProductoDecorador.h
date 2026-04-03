#pragma once
#include "IProducto.h"
#include <memory>

class ProductoDecorador : public IProducto {
protected:
	std::shared_ptr<IProducto> producto;
public:
	ProductoDecorador(std::shared_ptr<IProducto> produc);
	string mostrarExtras() override;
	double mostrarTotalProducto() override;
	string toString() override;
};

