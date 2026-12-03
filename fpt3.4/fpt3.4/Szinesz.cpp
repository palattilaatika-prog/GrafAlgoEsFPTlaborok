#include "Szinesz.h"

int Szinesz::peldanySzam = 0;

Szinesz::Szinesz(std::string nev, int szuletesiEv, std::string nemzetiseg)
    : nev(nev), szuletesiEv(szuletesiEv), nemzetiseg(nemzetiseg) {
    peldanySzam++;
}

Szinesz::Szinesz(const Szinesz& masik)
    : nev(masik.nev), szuletesiEv(masik.szuletesiEv), nemzetiseg(masik.nemzetiseg) {
    peldanySzam++;
}

Szinesz::~Szinesz() {
    peldanySzam--;
}

bool Szinesz::operator==(const Szinesz& masik) const {
    return this->nev == masik.nev && this->szuletesiEv == masik.szuletesiEv;
}