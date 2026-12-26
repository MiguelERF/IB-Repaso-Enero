  #include <iostream>
#include <string>

// (1) Verifica si una cadena está ordenada alfabéticamente
bool EstaOrdenada(const std::string& s) {
    for (size_t i = 1; i < s.size(); ++i) {
        if (s[i] < s[i - 1])  // Si un carácter está fuera de orden
            return false;
    }
    return true;
}

// (2) Combina dos cadenas ordenadas usando carácter centinela
std::string CombinarOrdenadas(std::string A, std::string B) {
    // Añadir el carácter centinela '~' (último en ASCII)
    A += '~';
    B += '~';
    
    std::string C;
    C.resize(A.size() + B.size() - 2); // -2 porque no queremos contar los centinelas

    size_t i = 0, j = 0, k = 0;
    while (k < C.size()) {
        if (A[i] <= B[j]) {
            C[k++] = A[i++];
        } else {
            C[k++] = B[j++];
        }
    }
    return C;
}

int main() {
    std::string A, B;
    std::cout << "Ingrese la primera cadena: ";
    std::cin >> A;
    std::cout << "Ingrese la segunda cadena: ";
    std::cin >> B;

    if (!EstaOrdenada(A) || !EstaOrdenada(B)) {
        std::cerr << "Error: alguna de las cadenas no esta ordenada alfabeticamente.\n";
        return 1;
    }

    std::string C = CombinarOrdenadas(A, B);

    std::cout << "Cadena combinada: " << C << std::endl;
    std::cout << "¿El resultado esta ordenado? "
              << (EstaOrdenada(C) ? "Sí" : "No") << std::endl;

    return 0;
}
 

