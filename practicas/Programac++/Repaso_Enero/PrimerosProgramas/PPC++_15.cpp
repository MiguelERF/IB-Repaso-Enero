#include <iostream>
#include <vector>

int main() {
    int num;

    std::cout << "Introduzca un número: ";
    if (!(std::cin >> num) || num <= 0) {
        std::cerr << "Introduzca un entero positivo\n";
        return 1;
    }

    std::vector<int> divisores;

    for (int i = 1; i <= num; ++i) {
        if (num % i == 0) {
            divisores.push_back(i);
        }
    }
    for (int divisor : divisores) {
        std::cout << divisor << ' ';
    }
    std::cout << '\n';
    return 0;
}