#include <iostream>
#include <string>

int FindFirst(const std::string& cadena, char character) {
    const auto posicion = cadena.find(character);
    if (posicion == std::string::npos) {
        return -1;
    }
    return static_cast<int>(posicion);
}

int main(int argc, char* argv[]) {
    if (argc != 3) {
        std::cerr << "Numero de argumentos incorrecto";
        return 1;
    }
    std::string cadena = argv[1];
    char caracter = argv[2][0];

    int posicion = FindFirst(cadena, caracter);

    if (posicion == -1) {
        std::cerr << "No se ha encontrado el caracter en la palabra\n";
        return 1;
    }
    std::cout << posicion << std::endl;

    return 0;
}