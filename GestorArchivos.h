#ifndef GESTORARCHIVOS_H
#define GESTORARCHIVOS_H

#include "SistemaRestaurante.h"
#include "ExceptionArchivoNoEncontrado.h"
#include <string>
#include <map>
#include <functional>
#include <fstream>
#include <iostream>
#include <sstream>

class GestorArchivos {
public:
	static void guardarPedidosTexto(const SistemaRestaurante& sistema, const std::string& ruta);
	static void CargarPedidosTexto(SistemaRestaurante& sistema, const std::string& ruta);

	static void guardarEstadoBinario(const SistemaRestaurante& sistema, const std::string& ruta);
	static void cargarEstadoBinario(SistemaRestaurante& sistema, const std::string& ruta);

};

#endif

