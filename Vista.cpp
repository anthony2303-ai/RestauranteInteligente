#include "Vista.h"

string Vista::menuInicio(){
	stringstream ss;
	ss << "Bienvenido al sistema del restaurante" << endl;
	ss << "1. Realizar pedido" << endl;
	ss << "2. Guardar pedidos" << endl;
	ss << "3. Cargar pedidos" << endl;
	ss << "4. Salir" << endl;
	return ss.str();
}

string Vista::menuPedido() {
	stringstream ss;
	ss << "Seleccione el tipo de pedido:" << endl;
	ss << "1. Comida" << endl;
	ss << "2. Bebida" << endl;
	ss << "3. Postre" << endl;
	return ss.str();
}

string Vista::subMenuComida() {
	stringstream ss;
	ss << "Seleccione el tipo de comida que desea comprar:" << endl;
	ss << "1. Hamburguesa ========= 2000 colones" << endl;
	ss << "2. Pizza ========= 4000 colones" << endl;
	ss << "3. Hot Dog ========= 3000 colones" << endl;
	ss << "4. Taco con repollo ========= 2500 colones" << endl;
	return ss.str();
}
string Vista::subMenuBebida() {
	stringstream ss;
	ss << "Seleccione el tipo de bebida que desea comprar:" << endl;
	ss << "1. Coca cola ========= 600 colones" << endl;
	ss << "2. Agua ========= 500 colones" << endl;
	ss << "3. Jugo de frutas ========= 400 colones" << endl;
	ss << "4. Cerveza ========= 1500 colones" << endl;
	ss << "5. Sprite ========== 600 colones" << endl;
	ss << "6. Batidos de fresa ========== 1600 colones" << endl;
	ss << "Cafe frio de strabucks ========= 4000 colones" << endl;
	
	return ss.str();
}
string Vista::subMenuPostre() {
	stringstream ss;
	ss << "Seleccione el tipo de postre que desea comprar:" << endl;
	ss << "1. Helado ========= 1000 colones" << endl;
	ss << "2. Pastel ========= 1500 colones" << endl;
	ss << "3. Brownie ========= 1200 colones" << endl;
	ss << "4. Galletas ========= 800 colones" << endl;
	ss << "5. Torta de meloconton ===== 6000 colones" << endl;

	return ss.str();
}


string Vista::menuAdicionalesComida() {
	stringstream ss;
	ss << "¿Quiere personalizar su comida?" << endl;
	ss << "1. Extra queso" << endl;
	ss << "2. Sin sal" << endl;
	ss << "3. Tamano grande" << endl;
	ss << "4. Sin personalización" << endl;
	return ss.str();
}
string Vista::menuAdicionalesBebida() {
	stringstream ss;
	ss << "¿Quiere personalizar su bebida?" << endl;
	ss << "1. Sin hielo" << endl;
	ss << "2. Tamano grande" << endl;
	ss << "3. Sin personalización" << endl;
	return ss.str();
}
string Vista::menuAdicionalesPostre() {
	stringstream ss;
	ss << "¿Quiere personalizar su postre?" << endl;
	ss << "1. Con chocolate" << endl;
	ss << "2. Tamano grande" << endl;
	ss << "3. Sin personalización" << endl;
	return ss.str();
}

string Vista::menuDescuento() {
	stringstream ss;
	ss << "Desea aplicar algun descuento?" << endl;
	ss << "1. Descuento estudiante" << endl;
	ss << "2. Descuento adulto mayor" << endl;
	ss << "3. Sin Descuento" << endl;
	return ss.str();
}

string Vista::menuPago() {
	stringstream ss;
	ss << "Seleccione el método de pago:" << endl;
	ss << "1. Tarjeta de crédito" << endl;
	ss << "2. Efectivo" << endl;
	ss << "3. Sinpe" << endl;
	return ss.str();
}