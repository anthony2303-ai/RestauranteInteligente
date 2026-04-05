#pragma once
#include "Cliente.h"
#include "IProducto.h"
#include "MetodoPago.h"
#include "IDescuento.h"
#include "ExceptionPagoInsuficiente.h"
#include <vector>
#include <string>
using namespace std;

class Pedido {
private:
	shared_ptr<Cliente> cliente;
	vector<shared_ptr<IProducto>> productos;
	shared_ptr<MetodoPago> metodoPago;
	shared_ptr<IDescuento> descuento;
	bool pagado;
public:
	Pedido(shared_ptr<Cliente> cli, shared_ptr<MetodoPago> metodoP, shared_ptr<IDescuento> desc);
	void alternarPagado();
	void agregarProducto(shared_ptr<IProducto> producto);
	double calcularTotal();
	bool isPagado();
	string verPedidoCompleto();
	double pagar(double monto);
};

