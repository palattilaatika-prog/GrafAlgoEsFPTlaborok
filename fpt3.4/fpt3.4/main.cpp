#include <iostream>
#include <vector>
#include <algorithm>
#include "Szinesz.h"
#include "Film.h"

// Rendezési segédfüggvények a barátfüggvények felhasználásával
void rendezBevetelSzerint(std::vector<Film>& filmek) {
    std::sort(filmek.begin(), filmek.end(), hasonlitBevetel);
}

void rendezSzineszSzamSzerint(std::vector<Film>& filmek) {
    std::sort(filmek.begin(), filmek.end(), hasonlitSzineszSzam);
}

int main() {
    Szinesz sz1("Leonardo DiCaprio", 1974, "amerikai");
    Szinesz sz2("Tom Hardy", 1977, "brit");
    Szinesz sz3("Cillian Murphy", 1976, "ir");
    Szinesz sz4("Margot Robbie", 1990, "ausztral");

    std::cout << "Letrehozott szineszek szama: " << Szinesz::getPeldanySzam() << "\n\n";

    Film f1("Eredet (Inception)", 2010, 836.8);
    f1.hozzaadSzinesz(sz1);
    f1.hozzaadSzinesz(sz2);
    f1.hozzaadSzinesz(sz3);

    Film f2("Oppenheimer", 2023, 952.0);
    f2.hozzaadSzinesz(sz3);

    Film f3("Volt egyszer egy Hollywood", 2019, 377.6);
    f3.hozzaadSzinesz(sz1);
    f3.hozzaadSzinesz(sz4);

    // Törlés tesztelése
    f3.torolSzinesz("Margot Robbie");

    kozosSzineszek(f1, f2); // Cillian Murphy

    std::vector<Film> filmek = { f1, f2, f3 };

    std::cout << "\n--- Rendezes bevetel szerint ---\n";
    rendezBevetelSzerint(filmek);
    for (const auto& f : filmek) f.kiir();

    std::cout << "\n--- Rendezes szineszek szama szerint ---\n";
    rendezSzineszSzamSzerint(filmek);
    for (const auto& f : filmek) f.kiir();

    return 0;
}