#include <iostream>
#include <string>
#include "Konyv.h"

int main() {
    const int N = 3;
    Konyv konyvek[N] = {
        Konyv("Rejto Jeno", "A tizennegy karatos auto", "978-963-11", 35.5),
        Konyv("Jokai Mor", "Az arany ember", "978-963-22", 42.0),
        Konyv("Rejto Jeno", "Piszkos Fred, a kapitany", "978-963-33", 38.0)
    };

    std::cout << "Aktualisan letezo Konyv peldanyok szama: " << Konyv::getPeldanySzam() << "\n\n";

    std::string keresettSzerzo;
    std::cout << "Add meg a keresett szerzo nevet: ";
    std::getline(std::cin, keresettSzerzo);

    std::cout << "\nTalalatok:\n";
    for (int i = 0; i < N; ++i) {
        if (konyvek[i].getSzerzo() == keresettSzerzo) {
            konyvek[i].kiir();
        }
    }

    return 0;
}