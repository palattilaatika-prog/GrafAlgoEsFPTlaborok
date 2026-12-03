#pragma once
#ifndef KOMPLEX_H
#define KOMPLEX_H

#include <iostream>

class Komplex {
private:
    double re; // Valós rész
    double im; // Imaginárius rész

public:
    Komplex(double re = 0.0, double im = 0.0);
    Komplex(const Komplex& masik);
    ~Komplex();

    // Aritmetikai operátorok
    Komplex operator+(const Komplex& masik) const;
    Komplex operator-(const Komplex& masik) const;
    Komplex operator*(const Komplex& masik) const;
    Komplex operator/(const Komplex& masik) const;

    // Barátfüggvények: modulus és konjugált
    friend double modulus(const Komplex& k);
    friend Komplex konjugalt(const Komplex& k);

    // Kiírató operátor (szintén barátfüggvény)
    friend std::ostream& operator<<(std::ostream& out, const Komplex& k);
};

#endif