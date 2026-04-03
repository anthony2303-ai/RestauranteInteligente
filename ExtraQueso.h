#pragma once
#include "ProductoDecorador.h"
class ExtraQueso : public ProductoDecorador {

public:
	ExtraQueso(std::shared_ptr<IProducto> pro);
	string mostrarExtras() override;
	double mostrarTotalProducto() override;
	string toString() override;
};

