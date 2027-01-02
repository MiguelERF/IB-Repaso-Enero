#ifndef ALUMNO_H
#define ALUMNO_H

#include <fstream>
#include <iostream>
#include <string>

class Alumno {
    public:
        Alumno() = default;
        Alumno(const std::string& nombre, int nota);
        std::string Nombre() const;
        int Nota() const;

        void SetNombre(const std::string& nombre);
        void SetNota(int nota);
    private:
        std::string nombre_{};
        int nota_{0};
};

friend std::ostream& operator <<(std::ostream& os, const Alumno& alumno);
friend std::istream& operator >>(std::istream& is, Alumno& alumno);

#endif