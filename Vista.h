#pragma once
#include <sstream>
#include <string>
#include <iostream>
using namespace std;

class Vista{
public:
	string menuInicio();

	string menuPedido();
	string subMenuComida();
	string subMenuBebida();
	string subMenuPostre();

	string menuAdicionalesComida();
	string menuAdicionalesBebida();
	string menuAdicionalesPostre();
	string menuDescuento();
	string menuPago();

	

};

