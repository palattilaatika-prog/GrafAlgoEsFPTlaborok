#pragma once
#ifndef KONYV_H
#define KONYV_H

#include <string>
#include <iostream>

class Konyv {
private:
    std::string szerzo;
    std::string cim;
    std::string isbn;
    double ar;
    static int peldanySzam; // Statikus számláló

public:
    Konyv(std::string szerzo = "", std::string cim = "", std::string isbn = "", double ar = 0.0);
    Konyv(const Konyv& masik);
    ~Konyv();

    // Inline és const getter függvények
    inline std::string getSzerzo() const { return szerzo; }
    inline std::string getCim() const { return cim; }
    inline std::string getIsbn() const { return isbn; }
    inline double getAr() const { return ar; }

    // Const kiírató metódus (nem módosítja az objektum állapotát)
    void kiir() const;

    // Statikus metódus a példányszám lekérdezésére
    static inline int getPeldanySzam() { return peldanySzam; }
};

#endif