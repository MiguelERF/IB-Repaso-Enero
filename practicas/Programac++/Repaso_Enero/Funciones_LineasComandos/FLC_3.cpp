#include <iostream>
#include <string>

int CountVowels(const std::string& cadena) {
    int vowel_counter = 0;

    for (char caracter : cadena) {
        if ((caracter == 'a' || caracter == 'e' ||
             caracter == 'i' || caracter == 'o' || caracter == 'u') || 
            (caracter == 'A' || caracter == 'E' ||
             caracter == 'I' || caracter == 'O' || caracter == 'U')) {
                vowel_counter++;
        }
    }
    return vowel_counter;
}

// otra implementacion
int CountVowels_1(const std::string& cadena) {
    const std::string vocales = "aeiouAEIOU";
    int contador = 0;

    for (char caracter : cadena) {
        if (vocales.find(caracter) != std::string::npos) {
            ++contador;
        }
    }
    return contador;
}

// main