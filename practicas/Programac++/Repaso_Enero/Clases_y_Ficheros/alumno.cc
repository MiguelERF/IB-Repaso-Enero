#include "alumno.h"
#include <iostream>

Alumno::Alumno() : {};
Alumno::Alumno(const std::string& nombre, int nota) : nombre_{nombre}, nota_{nota} {};

std::string Alumno::Nombre() const {
    return nombre_;
}
int Alumno::Nota() const {
    return nota_;
}

void Alumno::SetNombre(const std::string& nombre) {
    nombre_ = nombre
}
void Alumno::SetNota(int nota) {
    nota_ = nota;
}

std::ostream& operator<<(std::ostream& os, const Alumno& alumno) {
    os << alumno.Nombre() << ' ' << alumno.Nota();
    return os;
}

std::istream& operator>>(std::istream& is, Alumno& alumno) {
    std::string nombre;
    int nota;

    if (is >> nombre >> nota) {
        alumno.SetNombre(nombre);
        alumno.SetNota(nota);
    }
    return is; 
}
