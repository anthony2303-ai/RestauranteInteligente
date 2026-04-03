#include "PagoEfectivo.h"

PagoEfectivo::PagoEfectivo(double p) : pago(p) {}
void PagoEfectivo::setPago(double p) {
	pago = p;
}
double PagoEfectivo::procesarPago() const {
	return pago;
}
string PagoEfectivo::toString() const {
	stringstream s;
	s << "$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$" << endl;
	s << "Metodo de pago: Efectivo" << endl;
	s << "Cantidad de dinero ingresado: " << pago << endl;
	s << "$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$" << endl;
	return s.str();
}
