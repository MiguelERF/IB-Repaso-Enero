#include <iostream>
int main() {
	int numero
	std::cout << "Ingrese un número que figurará como los primeros N números de la secuencia de Fibonacci: ";
	std::cin >> numero;
	if (numero <= 0) {
		std::cout << "El número de términos debe ser mayor que 0." << std::endl;
		return 1;
	}
	long previousTerm = 0;
	long currentTerm = 1;
	std::cout << "Secuencia de Fibonacci: ";
	for (int termIndex
