#pragma once
#include "ProductoDecorador.h"

class TamanoGrande : public ProductoDecorador {
public:
	TamanoGrande(std::shared_ptr<IProducto> pro);
	string mostrarExtras() override;
	double mostrarTotalProducto() override;
	string toString() override;
};

