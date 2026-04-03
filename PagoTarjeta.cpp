#include "PagoTarjeta.h"

PagoTarjeta::PagoTarjeta(double p) : pago(p) {}
void PagoTarjeta::setPago(double p) {
	pago = p;
}
double PagoTarjeta::procesarPago() const {
	return pago;
}
string PagoTarjeta::toString() const {
	stringstream s;
	s << "$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$" << endl;
	s << "Metodo de pago: Tarjeta" << endl;
	s << "Cantidad de dinero ingresado: " << pago << endl;
	s << "$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$" << endl;
	return s.str();
}