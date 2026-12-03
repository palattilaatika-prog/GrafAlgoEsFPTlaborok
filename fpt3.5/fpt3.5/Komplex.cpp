#include "Komplex.h"
#include <cmath>
#include <stdexcept>

Komplex::Komplex(double re, double im) : re(re), im(im) {}

Komplex::Komplex(const Komplex& masik) : re(masik.re), im(masik.im) {}

Komplex::~Komplex() {}

Komplex Komplex::operator+(const Komplex& masik) const {
    return Komplex(re + masik.re, im + masik.im);
}

Komplex Komplex::operator-(const Komplex& masik) const {
    return Komplex(re - masik.re, im - masik.im);
}

// (a + bi)(c + di) = (ac - bd) + (ad + bc)i
Komplex Komplex::operator*(const Komplex& masik) const {
    double ujRe = re * masik.re - im * masik.im;
    double ujIm = re * masik.im + im * masik.re;
    return Komplex(ujRe, ujIm);
}

// (a + bi) / (c + di) = [(ac + bd) + (bc - ad)i] / (c^2 + d^2)
Komplex Komplex::operator/(const Komplex& masik) const {
    double nevezo = masik.re * masik.re + masik.im * masik.im;
    if (nevezo == 0) {
        throw std::runtime_error("Nullaval valo osztas!");
    }
    double ujRe = (re * masik.re + im * masik.im) / nevezo;
    double ujIm = (im * masik.re - re * masik.im) / nevezo;
    return Komplex(ujRe, ujIm);
}

// Barátfüggvények
double modulus(const Komplex& k) {
    return std::sqrt(k.re * k.re + k.im * k.im);
}

Komplex konjugalt(const Komplex& k) {
    return Komplex(k.re, -k.im);
}

std::ostream& operator<<(std::ostream& out, const Komplex& k) {
    out << k.re;
    if (k.im >= 0) out << " + " << k.im << "i";
    else out << " - " << -k.im << "i";
    return out;
}