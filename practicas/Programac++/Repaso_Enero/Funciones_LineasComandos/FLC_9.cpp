#include <iostream>
#include <string>

std::string Substring(const std::string& cadena, int position, int length) {
    std::string subcadena = "";
    if (position >= static_cast<int>(cadena.size())) {
        std::cerr << "La posicion se pasa del tamaño de la palabra\n";
        return;
    }
    for (int i = position, copied = 0; i < cadena.size() && copied < length; ++i, ++copied) {
        subcadena += cadena[i];
    }
    return subcadena;
}

// falta el main