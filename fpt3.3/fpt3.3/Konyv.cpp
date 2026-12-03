#include "Konyv.h"

int Konyv::peldanySzam = 0;

Konyv::Konyv(std::string szerzo, std::string cim, std::string isbn, double ar)
    : szerzo(szerzo), cim(cim), isbn(isbn), ar(ar) {
    peldanySzam++;
}

Konyv::Konyv(const Konyv& masik)
    : szerzo(masik.szerzo), cim(masik.cim), isbn(masik.isbn), ar(masik.ar) {
    peldanySzam++;
}

Konyv::~Konyv() {
    peldanySzam--;
}

void Konyv::kiir() const {
    std::cout << "Szerzo: " << szerzo << " | Cim: " << cim
        << " | ISBN: " << isbn << " | Ar: " << ar << " RON\n";
}