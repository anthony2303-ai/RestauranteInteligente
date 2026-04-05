#pragma once
#include "ExceptionRestaurante.h"

class ExceptionArchivoNoEncontrado : public ExceptionRestaurante {
public:
	ExceptionArchivoNoEncontrado(const string& nombreArchivo) :
		ExceptionRestaurante("ERROR arrchivo: " + nombreArchivo + " No encontrado") {

	}
};
