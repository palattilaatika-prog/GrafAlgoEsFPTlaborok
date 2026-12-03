#include "Film.h"
#include <iostream>

Film::Film(std::string cim, int megjelenesiEv, double bevetel)
    : cim(cim), megjelenesiEv(megjelenesiEv), bevetel(bevetel) {
}

void Film::hozzaadSzinesz(const Szinesz& sz) {
    szineszek.push_back(sz);
}

void Film::torolSzinesz(const std::string& szineszNev) {
    for (auto it = szineszek.begin(); it != szineszek.end(); ++it) {
        if (it->getNev() == szineszNev) {
            szineszek.erase(it);
            return; // Kilépünk, mert az iterátor érvénytelenné vált
        }
    }
}

void Film::kiir() const {
    std::cout << "Film: " << cim << " (" << megjelenesiEv << ") - Bevetel: "
        << bevetel << "M$ | Szineszek szama: " << szineszek.size() << "\n";
}

// Barátfüggvények implementációja
bool hasonlitBevetel(const Film& f1, const Film& f2) {
    return f1.bevetel > f2.bevetel; // Csökkenő sorrendhez
}

bool hasonlitSzineszSzam(const Film& f1, const Film& f2) {
    return f1.szineszek.size() > f2.szineszek.size(); // Csökkenő sorrendhez
}

void kozosSzineszek(const Film& f1, const Film& f2) {
    std::cout << "Kozos szineszek (" << f1.cim << " & " << f2.cim << "): ";
    bool talalt = false;
    for (const auto& sz1 : f1.szineszek) {
        for (const auto& sz2 : f2.szineszek) {
            if (sz1 == sz2) {
                std::cout << sz1.getNev() << ", ";
                talalt = true;
            }
        }
    }
    if (!talalt) std::cout << "nincs kozos szinesz.";
    std::cout << "\n";
}