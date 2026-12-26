#include <iostream>
#include <vector>

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Número de argumentos incorrecto" << '\n';
        return 1;
    }

    int numero = std::atoi(argv[1]);
    if (numero <= 0) {
        std::cerr << "Número introducido incorrecto";
        return 1;
    }
    std::vector<int> secuencia;
    while (numero != 1) {
        int resultado = numero % 2;
        if (resultado == 0) {
            numero = numero / 2;
            secuencia.push_back(numero);
        } else {
            numero = (numero * 3) + 1;
            secuencia.push_back(numero);
        }
    }
    std::cout << "n: " << argv[1] << '\n';
    for (int n_secuencia : secuencia) {
        std::cout << n_secuencia << ' ';
    }
    std::cout << '\n';
    return 0;
}