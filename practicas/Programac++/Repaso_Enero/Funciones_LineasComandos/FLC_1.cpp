#include <iostream>
#include <vector>

long long Factorial(int numero) {
    if (numero < 1) {
        std::cerr << "Número inválido para realizar el factorial\n";
        return 1;
    }
    long long resultado = 1;
    for (int i = 1; i <= numero; ++i) {
        resultado *= i;
    }
    return resultado;
}

int main() {
    int numero;
    std::cout << "Introduce un número: ";
    std::cin >> numero; 
    
    for (int i = 1; i <= numero; ++i) {
        long long fact = Factorial(i);
        std::cout << fact << ' ';
    }
    
    std::cout << '\n';
}