#include <iostream>
#include "Szll.h"

int main() {
    SZLL lista;
    lista.beszurVege(10);
    lista.beszurVege(20);
    lista.beszurEleje(5);
    lista.beszurVege(30);

    std::cout << "Lista beszurasok utan: ";
    lista.kiir();

    lista.torolVege();
    std::cout << "Vege torlese utan: ";
    lista.kiir();

    lista.torolEleje();
    std::cout << "Elejerol torles utan: ";
    lista.kiir();

    return 0;
}