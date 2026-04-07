#pragma once
#include <sstream>
#include <string>
#include <iostream>
using namespace std;
class Cliente{
private: 
	string nombre;
	double id;
public:
	Cliente(string nom, double ident);
	Cliente();
	~Cliente();
	string getNombre();
	double getID();
	void setNombre(string nom);
	void setID(double ident);
	string toString();

};

