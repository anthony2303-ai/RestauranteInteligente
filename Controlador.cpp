#include "Controlador.h"

void Controlador::menuSupremo() {
	
	bool seguir = true;
	int opcion = 0;
	string nombreClient = "";
	double idClient = 0;
	
	do {
		
		try {
			cout << v.menuInicio();
			cin >> opcion;
			if (cin.fail()) {
				throw ExceptionEntradaInvalida();
			}
			switch (opcion) {
				
			case 1:
				
				cout << "Ingrese el nombre del cliente: " << endl;
				cin >> nombreClient;
				if (nombreClient.empty()) {
					throw ExceptionEntradaInvalida();
				}
				cout << "Ingrese el ID del cliente: " << endl;
				cin >> idClient;
				if (idClient <= 0 || cin.fail()) {
					throw ExceptionEntradaInvalida();
				}
				make_shared<Cliente>(nombreClient, idClient);
				
				
				break;
			case 2:
				seguir = false;
				break;
			}

		}catch (const ExceptionEntradaInvalida& e) {
			cout << e.what() << endl;
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			
			}

		} while (seguir);
	

}
