#include "GestorArchivos.h"
#include "Pedido.h"

std::map<int, std::function<std::shared_ptr<Pedido>()>> fabrica = {
	{ 1, []() { return std::make_shared<Pedido>(); } }
};

void GestorArchivos::guardarPedidosTexto(const SistemaRestaurante& sistema, const std::string& ruta) {
	ofstream archivo(ruta);
	if (!archivo) {
		throw ExceptionArchivoNoEncontrado(ruta);
	}
	
	archivo << "---------Reporte de pedidos---------\n";
	const auto& pedidos = sistema.getPedidos();

	for (const auto& p : pedidos) {
		p->guardarTexto(archivo);
	}
		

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


void GestorArchivos::guardarEstadoBinario(const SistemaRestaurante& sistema, const std::string& ruta) {
	ofstream archivo(ruta, ios::binary);
	if (!archivo) {
		throw ExceptionArchivoNoEncontrado(ruta);
	}

	const auto& pedidos = sistema.getPedidos();
	size_t total = pedidos.size();
	archivo.write(reinterpret_cast<const char*>(&total), sizeof(total));

	for (const auto& p : pedidos) {
		p->guardarBinario(archivo);
	}

	archivo.close();

}


void GestorArchivos::cargarEstadoBinario(SistemaRestaurante& sistema, const std::string& ruta) {
	ifstream archivo(ruta, std::ios::binary);
	if (!archivo) {
		throw ExceptionArchivoNoEncontrado(ruta);
	}
	sistema.limpiarVector();
	size_t total=0;
	archivo.read(reinterpret_cast<char*>(&total), sizeof(total));

	for (size_t i = 0; i < total; ++i) {
		int tipo = 0;
		archivo.read(reinterpret_cast<char*>(&tipo), sizeof(tipo));

		if (!archivo) break;

		if (fabrica.count(tipo)) {
			auto nuevaEntidad = fabrica[tipo]();
			nuevaEntidad->leerBinario(archivo);
			sistema.agregarPedido(nuevaEntidad);
		}
		else {
			std::cerr << "Tipo desconocido: " << tipo << ". No se puede reconstruir el objeto.\n";
			break;
		}
	}

}