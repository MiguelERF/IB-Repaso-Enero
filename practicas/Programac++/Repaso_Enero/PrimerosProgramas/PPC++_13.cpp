#include <iostream>

int main() {
    int lado1, lado2, lado3;

    std::cout << "Introduzca lado1: ";
    std::cin >> lado1;
    std::cout << "Introduzca lado2: ";
    std::cin >> lado2;
    std::cout << "Introduzca lado3: ";
    std::cin >> lado3;

    if (lado1 <= 0 || lado2 <= 0 || lado3 <= 0 ||
        (lado1 >= lado2 + lado3) || 
        (lado2 >= lado1 + lado3) || 
        (lado3 >= lado1 + lado2)) {
        std::cerr << "No es un triangulo válido\n";
        return -1;
    }

    if ((lado1 == lado2) && (lado2 == lado3)) {
        std::cout << "El triangulo es equilatero\n";
    } else if (lado1 == lado2  || lado1 == lado3 || lado2 == lado3) {
        std::cout << "El triangulo es isosceles\n";
    } else {
        std::cout << "El triangulo es escaleno\n";
    }
    return 0;
}