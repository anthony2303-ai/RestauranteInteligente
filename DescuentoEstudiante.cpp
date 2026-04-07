#include "DescuentoEstudiante.h"

double DescuentoEstudiante::aplicarDescuento(double total) {
	return total * 0.8;
}

string DescuentoEstudiante::tipoDescuento() {
	return " Descuento Estudiante (80%)";
}
