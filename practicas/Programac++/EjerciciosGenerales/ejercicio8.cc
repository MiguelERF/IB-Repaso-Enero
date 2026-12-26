#include <iostream>
int main() {
	double a, b, c, x;
	std::cout << "Dar valor de a, b, c, x separados por espacio: ";
	std::cin >> a>>b>>c>>x;

	double resultado;
	resultado = (a * x * x) + (b * x) + c;
	std::cout << "El resultado es" << resultado << std::endl;
	return 0;
}
