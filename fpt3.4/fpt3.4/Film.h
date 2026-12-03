#pragma once
#ifndef FILM_H
#define FILM_H

#include <string>
#include <vector>
#include "Szinesz.h"

class Film {
private:
    std::string cim;
    int megjelenesiEv;
    double bevetel; // millió dollárban
    std::vector<Szinesz> szineszek;

public:
    Film(std::string cim = "", int megjelenesiEv = 2000, double bevetel = 0.0);

    void hozzaadSzinesz(const Szinesz& sz);
    void torolSzinesz(const std::string& szineszNev);
    void kiir() const;

    // Barátfüggvények az összehasonlításhoz (rendezéshez) és a közös színészekhez
    friend bool hasonlitBevetel(const Film& f1, const Film& f2);
    friend bool hasonlitSzineszSzam(const Film& f1, const Film& f2);
    friend void kozosSzineszek(const Film& f1, const Film& f2);
};
bool hasonlitBevetel(const Film& f1, const Film& f2);
bool hasonlitSzineszSzam(const Film& f1, const Film& f2);
void kozosSzineszek(const Film& f1, const Film& f2);
#endif