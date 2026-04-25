#include "Controlador.h"

void Controlador::verificarCin() {
	if (cin.fail()) {
		throw ExceptionEntradaInvalida();
	}
}

void Controlador::menuSupremo() {
	bool seguir = true;
	int opcionMenuInicio = 0;
	int opcion = 0;
	double montoPago = 0;
	do {
		auto cliente = make_shared<Cliente>();
		auto pedido = make_shared<Pedido>();
		string rutaArchivo = "";
		string rutaBinario = "";
		string nombreClient = "";
		double idClient = 0;
		bool seguirPedido = true;
		bool agregarMas = true;
		try {
			cout << v.menuInicio();
			cin >> opcionMenuInicio;
			verificarCin();
		switch (opcionMenuInicio) {
			case 1:
				
				cout << "Ingrese el nombre del cliente: " << endl;
				cin >> nombreClient;
				verificarCin();

				cout << "Ingrese el ID del cliente: " << endl;
				cin >> idClient;
				verificarCin();
				if (idClient <= 0) {
					throw ExceptionEntradaInvalida();
				}
				cliente->setNombre(nombreClient);
				cliente->setID(idClient);
				cout << "Cliente creado exitosamente." << endl;
				pedido->setCliente(cliente);
				cout << v.menuDescuento();
				cin >> opcion;
				verificarCin();
				if (opcion == 1) {
					auto descuento = make_shared<DescuentoEstudiante>();
					pedido->setDescuento(descuento);
					cout << "Descuento de estudiante aplicado." << endl;
					system("pause");
				}
				else if (opcion == 2) {
					auto descuento = make_shared<DescuentoAdultoMayor>();
					pedido->setDescuento(descuento);
					cout << "Descuento de adulto mayor aplicado." << endl;
					system("pause");
				}
				else if(opcion == 3){
					auto descuento = make_shared<SinDescuento>();
					pedido->setDescuento(descuento);
					cout << "Sin descuento aplicado." << endl;
					system("pause");
				}
				else {
					throw ExceptionPedidoVacio();
				}

				cout << v.menuPago();
				cin >> opcion;
				verificarCin();
				if (opcion == 1) {
					auto pago = make_shared<PagoTarjeta>(0);
					pedido->setMetodoPago(pago);
					cout << "Pago con tarjeta seleccionado." << endl;
					system("pause");
				}
				else if (opcion == 2) {
					auto pago = make_shared<PagoEfectivo>(0);
					pedido->setMetodoPago(pago);
					cout << "Pago en efectivo seleccionado." << endl;
					system("pause");
				}
				else if (opcion == 3) {
					auto pago = make_shared<PagoSinpe>(0);
					pedido->setMetodoPago(pago);
					cout << "Pago con Sinpe seleccionado." << endl;
					system("pause");
				}
				else {
					throw ExceptionPedidoVacio();
				}
				
				

				do {
					cout << v.menuPedido();
					cin >> opcion;
					verificarCin();
					
					if (opcion == 1) {
						shared_ptr<IProducto> productoComida;
						cout << v.subMenuComida();
						cin >> opcion;
						verificarCin();
						if (opcion == 1) {
							productoComida = 
								make_shared<Comida>("Hamburguesa", "Una hamburguesa tipo big mac", 2000);
						}
						else if (opcion == 2) {
							productoComida = 
								make_shared<Comida>("Pizza", "Una pizza tipo little caesars", 4000);
						}
						else if (opcion == 3) {
							productoComida = 
								make_shared<Comida>("Hot Dog", "Un hot dog tipo pricesmart", 3000);
						}
						else if (opcion == 4) {
							productoComida = 
								make_shared<Comida>("Taco con repollo", "Un taco de res congelado", 2500);
						}
						else {
							throw ExceptionPedidoVacio();
						}
						
						while (agregarMas) {
							cout << v.menuAdicionalesComida();
							cin >> opcion;
							verificarCin();

							if (opcion == 1) {
								productoComida = make_shared<ExtraQueso>(productoComida);
							}
							else if (opcion == 2) {
								productoComida = make_shared<SinSal>(productoComida);
							}
							else if (opcion == 3) {
								productoComida = make_shared<TamanoGrande>(productoComida);
							}
							else {
								agregarMas = false;
							}
							if (agregarMas) {
								cout << "¿Desea agregar mas adicionales a su comida? 1 = si, 2 = no" << endl;
								cin >> opcion;
								verificarCin();
								if (opcion != 1) {
									agregarMas = false;
								}
							}
						}
						pedido->agregarProducto(productoComida);
					}
					else if (opcion == 2) {
						shared_ptr<IProducto> productoBebida;
						cout << v.subMenuBebida();
						cin >> opcion;
						verificarCin();
						if (opcion == 1) {
							productoBebida = make_shared<Bebida>("Coca-cola", "Una coquita clasica", 600);
							
						}
						else if (opcion == 2) {
							productoBebida = make_shared<Bebida>("Agua", "Una botella de agua", 500);
						}
						else if (opcion == 3) {
							productoBebida = make_shared<Bebida>("Cerveza", "Una birra Bohemia", 1500);
							
						}
						else if (opcion == 4) {
							productoBebida = make_shared<Bebida>("Sprite", "Una lata de sprite", 600);
							
						}
						else if (opcion == 5) {
							productoBebida = make_shared<Bebida>("Batido de fresa", "Un batido de fresa en agua", 1600);
						}
						else if (opcion == 6) {
							productoBebida = make_shared<Bebida>("Cafe starbucks", "Un cafe frio de starbucks", 4000);
						}
						else {
							throw ExceptionPedidoVacio();
						}

						while (agregarMas) {
							cout << v.menuAdicionalesBebida();
							cin >> opcion;
							verificarCin();

							if (opcion == 1) {
								productoBebida = make_shared<SinHielo>(productoBebida);
							}
							else if (opcion == 2) {
								productoBebida = make_shared<TamanoGrande>(productoBebida);
							}
							else {
								agregarMas = false;
							}
							if (agregarMas) {
								cout << "¿Desea agregar mas adicionales a su bebida? 1 = si, 2 = no" << endl;
								cin >> opcion;
								verificarCin();
								if (opcion != 1) {
									agregarMas = false;
								}
							}
						}
						pedido->agregarProducto(productoBebida);

					}
					else if (opcion == 3) {
						shared_ptr<IProducto> productoPostre;
						cout << v.subMenuPostre();
						cin >> opcion;
						verificarCin();
						if (opcion == 1) {
							productoPostre = make_shared<Postre>("Helado", "Un helado simple de vainilla", 1000);
						}
						else if (opcion == 2) {
							productoPostre = make_shared<Postre>("Pastel", "Una rebanada de pastel de cumpleaños", 1500);
							
						}
						else if (opcion == 3) {
							productoPostre = make_shared<Postre>("Brownie", "Un brownie de chocolate", 1200);
							
						}
						else if (opcion == 4) {
							productoPostre = make_shared<Postre>("Galleta", "Una galleta tipo subway", 800);
						}
						else if (opcion == 5) {
							productoPostre = make_shared<Postre>("Torta de melocoton", "Una torta fria de melocoton tipo Chantilly", 6000);
						}
						else {
							throw ExceptionPedidoVacio();
						}

						while (agregarMas) {
							cout << v.menuAdicionalesPostre();
							cin >> opcion;
							verificarCin();

							if (opcion == 1) {
								productoPostre = make_shared<ConChocolate>(productoPostre);
							}
							else if (opcion == 2) {
								productoPostre = make_shared<TamanoGrande>(productoPostre);
							}
							else {
								agregarMas = false;
							}
							if (agregarMas) {
								cout << "¿Desea agregar mas adicionales a su postre? 1 = si, 2 = no" << endl;
								cin >> opcion;
								verificarCin();
								if (opcion != 1) {
									agregarMas = false;
								}
							}
						}
						pedido->agregarProducto(productoPostre);
					}
					else {
						throw ExceptionPedidoVacio();
					}
					pedido->setTotal();
					cout << pedido->verPedidoCompleto();
					cout << "¿Desea agregar otro producto? (1 para si, cualquier otro numero para no)" << endl;
					cin >> opcion;
					verificarCin();
					if (opcion != 1) {
						seguirPedido = false;
					}
					else {
						agregarMas = true;
					}
				} while (seguirPedido);

				while (pedido->isPagado() == false) {
					try {
						cout << "Ingrese el monto con el que va a pagar: " << endl;
						cin >> montoPago;
						verificarCin();
						pedido->pagar(montoPago);
					}
					catch (const ExceptionPagoInsuficiente& e) {
						cout << e.what() << endl;
						system("pause");
					}
				}
				cout <<endl<< "Pago realizado exitosamente. Gracias por su compra!" << endl;
				cout << "Recibo del pedido: " << endl;
				cout << pedido->verPedidoCompleto();
				m.agregarPedido(pedido);
				break;
			case 2:
				cout << "Ingrese la ruta del archivo donde se guardaran los pedidos: " << endl;
				cin >> rutaArchivo;
				verificarCin();
				rutaBinario = rutaArchivo + ".bin";
				m.guardarBinario(rutaBinario);
				rutaArchivo = rutaArchivo + ".txt";
				m.guardarPedidosTexto(rutaArchivo);
				cout << "Pedidos guardados exitosamente en " << rutaArchivo << endl;
				system("pause");
				break;
			case 3:
				cout << "Ingrese la ruta del archivo desde donde se cargaran los pedidos: " << endl;
				cin >> rutaArchivo;
				verificarCin();
				rutaBinario = rutaArchivo + ".bin";
				m.cargarBinario(rutaBinario);
				
				rutaArchivo = rutaArchivo + ".txt";
				m.cargarPedidosTexto(rutaArchivo);
				cout << "Pedidos cargados exitosamente desde " << rutaArchivo << endl;
				break;
			case 4:
				cout << "Gracias por usar el sistema de restaurante. ¡Hasta luego!" << endl;
				seguir = false;
				break;
			}

		}catch (const ExceptionEntradaInvalida& e) {
			cout << e.what() << endl;
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		}
		catch (const ExceptionPedidoVacio& e) {
			cout << e.what() << endl;
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		}
		catch (const ExceptionArchivoNoEncontrado& e) {
			cout << e.what() << endl;
		}
	} while (seguir);
	

}
