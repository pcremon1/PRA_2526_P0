#include <iostream>
#include "BrazoRobotico.h"

int main() {
	BrazoRobotico brazo(0.0, 0.0, 0.0);

	std::cout << "posicion inicial: (" <<brazo.getX() << ", " << brazo.getY() << ", " << brazo.getZ() << ")\n";
	brazo.mover(10.5, 20.2, 30.1)
	std::cout << "Nueva posicion: (" << brazo.getX() << ", " << brazo.getY() << ", " << brazo.getZ()<< ")\n;

	brazo.coger();
	std::cout << " ¿Esta sujetando algo? " << (brazo.estasujetando() ? "Si" : "No") << "\n";

	return 0;
}
