#pragma once
#include "Cliente.h"
#include "IProducto.h"
#include "MetodoPago.h"
#include "IDescuento.h"
#include "ExceptionPagoInsuficiente.h"
#include <fstream>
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
	double total;
public:
	Pedido(shared_ptr<Cliente> cli, shared_ptr<MetodoPago> metodoP, shared_ptr<IDescuento> desc);
	Pedido();
	void alternarPagado();
	void agregarProducto(shared_ptr<IProducto> producto);
	void setCliente(shared_ptr<Cliente> cli);
	void setMetodoPago(shared_ptr<MetodoPago> metodoP);
	void setDescuento(shared_ptr<IDescuento> desc);
	void setTotal();
	bool isPagado();
	string verPedidoCompleto();
	bool pagar(double monto);
	void guardarTexto(ofstream& os) const;
	void guardarBinario(ofstream& os) const;
	void leerBinario(ifstream& is);
};

