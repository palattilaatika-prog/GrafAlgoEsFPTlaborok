#pragma once
#ifndef SZINESZ_H
#define SZINESZ_H

#include <string>

class Szinesz {
private:
    std::string nev;
    int szuletesiEv;
    std::string nemzetiseg;
    static int peldanySzam;

public:
    Szinesz(std::string nev = "", int szuletesiEv = 1980, std::string nemzetiseg = "");
    Szinesz(const Szinesz& masik);
    ~Szinesz();

    std::string getNev() const { return nev; }
    int getSzuletesiEv() const { return szuletesiEv; }
    std::string getNemzetiseg() const { return nemzetiseg; }

    // Egyenlőség operátor a könnyebb kereséshez/törléshez
    bool operator==(const Szinesz& masik) const;

    static int getPeldanySzam() { return peldanySzam; }
};

#endif