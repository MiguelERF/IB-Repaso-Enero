#include <iostream>

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Numero de argumentos incorrecto";
        return 1;
    }
    int numero = std::atoi(argv[1]);
    if (numero <= 0) {
        std::cerr << "El numero tiene que se estrictamente mayor que 0";
        return 1;
    }

    int previous_term = 0;
    int current_term = 1;

    std::cout << "Secuencia de Fibonacci:" << '\n';
    for (int i = 0; i < numero; ++i) {
        std::cout << previous_term << ' ';

        int next_term = previous_term + current_term;
        previous_term = current_term;
        current_term = next_term;
    }

    std::cout << '\n';
    return 0;
}