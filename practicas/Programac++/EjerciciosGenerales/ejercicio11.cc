#include <iostream>
#include <cmath>

int main() {
	double angulo, resultado;
	std::cout << "Dar valor del angulo: ";
	std::cin >> angulo;
	resultado = (sin(angulo) * sin(angulo)) + (cos(angulo) * cos(angulo));
	std::cout << "El resultado es: " << resultado << std::endl;
	return 0;
}

