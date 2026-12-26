#include <iostream>
#include <string>

int FindFirst(const std::string& cadena, char character) {
    int posicion = cadena.find(character);
    if (posicion == std::string::npos) {
        return -1;
    }
    return posicion;
}

int main(int argc, char* argv[]) {
    if (argc != 3) {
        std::cerr << "Numero de argumentos incorrecto";
        return 1;
    }
    std::string cadena = argv[1];
    char caracter = argv[2];
}