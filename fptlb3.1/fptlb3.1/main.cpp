#include <iostream>
#include "Egyenes.h"
#include "Pont.h"

// Súlypont függvény deklarációja
Pont sulypont(Pont* tomb, int n);

int main() {
    Egyenes e(2.0, 1.0); // y = 2x + 1
    Pont::setRefEgyenes(e);

    int n;
    std::cout << "Hany pontot szeretnel beolvasni? ";
    std::cin >> n;

    // Dinamikus tömb létrehozása (először az alapértelmezett konstruktor fut le n-szer)
    Pont* pontok = new Pont[n];

    for (int i = 0; i < n; ++i) {
        double x, y;
        std::cout << i + 1 << ". pont koordinatai (x y): ";
        std::cin >> x >> y;
        // Értékadásnál egy ideiglenes Pont jön létre, majd megsemmisül -> a számláló pontos marad!
        pontok[i] = Pont(x, y);
    }

    std::cout << "\n--- Statisztika ---\n";
    Pont::kiirStatisztika();

    if (n >= 2) {
        std::cout << "Az elso ket pont tavolsaga: " << tavolsag(pontok[0], pontok[1]) << "\n";
    }

    Pont sp = sulypont(pontok, n);
    std::cout << "A pontok sulypontja: (" << sp.getX() << ", " << sp.getY() << ")\n";

    delete[] pontok; // Felszabadítás, lefutnak a destruktorok
    return 0;
}

// Súlypont függvény implementációja
Pont sulypont(Pont* tomb, int n) {
    if (n == 0) return Pont(0, 0);
    double sumX = 0, sumY = 0;
    for (int i = 0; i < n; ++i) {
        sumX += tomb[i].getX();
        sumY += tomb[i].getY();
    }
    return Pont(sumX / n, sumY / n);
}