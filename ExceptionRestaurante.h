#pragma once
#include <stdexcept>
#include <string>
using namespace std;

class ExceptionRestaurante : public runtime_error {
	public:
		ExceptionRestaurante(const string& message) : runtime_error(message) {}
};
