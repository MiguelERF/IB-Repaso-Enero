#include <iostream>

int main() {
	int añonacimiento;
	int añoactual;
	int edad;
	std::cout << "Año de nacimiento: ";
	std::cin >> añonacimiento;
	std::cout << "Año actual: ";
	std::cin >> añoactual;
	edad = añoactual - añonacimiento;
	std::cout << "Su edad es " << edad << " años. " << std::endl;
return 0;
}
