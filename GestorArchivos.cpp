#include "GestorArchivos.h"

void GestorArchivos::guardarPedidosTexto(const SistemaRestaurante& sistema, const std::string& ruta) {
	ofstream archivo(ruta);
	if (!archivo) {
		throw ExceptionArchivoNoEncontrado(ruta);
	}
	
	archivo << "---------Reporte de pedidos---------\n";
	sistema.guardarPedidosTexto(archivo);
	archivo.close();
}
void GestorArchivos::CargarPedidosTexto(SistemaRestaurante& sistema, const std::string& ruta) {
	ifstream archivo(ruta);
	string linea;
	if (!archivo) {
		throw ExceptionArchivoNoEncontrado(ruta);
	}

	sistema.limpiarVector();

	while (getline(archivo, linea)) {
		cout << linea << endl;
	}

	archivo.close();

}
