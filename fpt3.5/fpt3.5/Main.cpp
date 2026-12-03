#include <iostream>
#include "Komplex.h"

int main() {
    Komplex z1(3.0, 4.0);
    Komplex z2(1.0, -2.0);

    std::cout << "z1 = " << z1 << "\n";
    std::cout << "z2 = " << z2 << "\n\n";

    std::cout << "z1 + z2 = " << (z1 + z2) << "\n";
    std::cout << "z1 - z2 = " << (z1 - z2) << "\n";
    std::cout << "z1 * z2 = " << (z1 * z2) << "\n";
    std::cout << "z1 / z2 = " << (z1 / z2) << "\n\n";

    std::cout << "z1 modulusa (|z1|): " << modulus(z1) << "\n";
    std::cout << "z1 konjugaltja: " << konjugalt(z1) << "\n";

    return 0;
}