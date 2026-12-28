#include <iostream>
#include <string>

bool PartOf(const std::string& f_string, const std::string& s_string) {
    if (s_string.size() > f_string.size()) {
        return false;
    }
    for (int i = 0; i <= f_string.size() - s_string.size(); ++i) {
        bool coincide = true;

        for (int j = 0; j < s_string.size(); ++j) {
            if (f_string[i + j] != s_string[j]) {
                coincide = false;
                break;
            }
        }
        if (coincide) {
            return true;
        }
    }
    return false;
}

int main(int argc, char* argv[]) {
    if (argc != 3) {
        std::cerr << "Número de argumentos incorrecto\n";
        return 1;
    }

    std::string primera_cadena = argv[1];
    std::string segunda_cadena = argv[2];

    bool es_subcadena = PartOf(primera_cadena, segunda_cadena);

    if (es_subcadena) {
        std::cout << "Yes" << std::endl;
    } else {
        std::cout << "No" << std::endl;
    }
    return 0;
}