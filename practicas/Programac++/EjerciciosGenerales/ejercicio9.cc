#include <iostream>
#include <cmath>

int main() {
	double a, b, c;
	std::cout <<"Dar valor de a, b, c separados por un espacio: ";
	std::cin >>a>>b>>c;

	std::cout <<"El resultado es: " << (-b + sqrt(b * b + 4 * a * c) / 2 * a);
	std::cout <<"El resultado es: " << (-b - sqrt(b * b + 4 * a * c) / 2 * a); std::endl;
	return 0;
}
//Tiene un error
