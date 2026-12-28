#include <iostream>
#include <vector>

std::vector<int> FactoresPrimos(int numero) {
    std::vector<int> factores;
    int restante = numero;
    int candidato = 2;
    while (restante > 1) {
        if (restante % candidato == 0) {
            factores.push_back(candidato);
            restante /= candidato;
        } else {
            ++candidato;
        }
    }
    return factores;
}