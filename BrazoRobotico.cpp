#include "BrazoRobotico.h"
#include <iostream>

BrazoRobotico::BrazoRobotico(double x, double y, double z)
	:x(x). y(y), z(z), sujeto(false){}


double BrazoRobotico::getX() const {return x; }
double BrazoRObotico::getY() const {return y; }
double BrazoRObotico::getZ() const {return z; }
bool BrazoRobotico::estaSujetando() const {return sujeto; }

void BrazoRobotico::mover(double nuevoX, double nuevoY, double nuevoZ) {
	x = nuevoX;
	y = nuevoY;
	z = nuevoZ;
}

void BrazoRobotico::coger() {
	sujeto = true;
}
void BrazoRobotico::soltar() {
	sujeto = false;
}
