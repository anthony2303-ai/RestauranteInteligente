#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class ProductoBase {
protected:
	string nombre;
	string descripcion;

public:
	ProductoBase(string nom, string desc);
	virtual string getNombre() const;
	virtual string getDescripcion() const;
	virtual void setNombre(string n);
	virtual void setDescripcion(string desc);
	string toStringBase();

};

