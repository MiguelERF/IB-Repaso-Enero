#include <iostream>
#include <string>

bool PartOf(const std::string& f_string, const std::string& s_string) {
    if (s_string.size() > f_string.size()) {
        std::cerr << "La segunda cadena no puede ser mayor a la primera, no seria subcadena";
        return false;
    }
    for (int i = 0; i <= f_string.size() - s_string.size())
}