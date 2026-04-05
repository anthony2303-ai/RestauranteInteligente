#include "PagoSinpe.h"

PagoSinpe::PagoSinpe(double p) : pago(p) {}
void PagoSinpe::setPago(double p) {
	pago = p;
}
double PagoSinpe::procesarPago() const {
	return pago;
}
string PagoSinpe::toString() const {
	stringstream s;
	s << "$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$" << endl;
	s << "Metodo de pago: Sinpe" << endl;
	s << "Cantidad de dinero ingresado: " << pago << endl;
	s << "$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$" << endl;
	return s.str();
}