#include "Bank.h"

int main() {
    // 1. Kliens számlái: 1 EUR és 1 RON
    Bankszamla k1Szamlak[2] = {
        Bankszamla("RO01BANK0001EUR", 1000.0f, "EUR"),
        Bankszamla("RO01BANK0002RON", 400.0f, "RON")
    };
    Kliens k1("Kovacs", "Janos", "Marosvasarhely, Fo ter 1.", 2, k1Szamlak);

    // 2. Kliens számlái: 2 RON
    Bankszamla k2Szamlak[2] = {
        Bankszamla("RO01BANK0003RON", 1200.0f, "RON"),
        Bankszamla("RO01BANK0004RON", 250.0f, "RON")
    };
    Kliens k2("Nagy", "Anna", "Kolozsvar, Kossuth u. 10.", 2, k2Szamlak);

    // Bank létrehozása a 2 klienssel
    Kliens kliensTomb[2] = { k1, k2 };
    Bank bank("BTRLRO22", 2, kliensTomb);

    cout << "--- KEZDETI ALLAPOT ---\n";
    bank.kiirBank();

    // Műveletek kipróbálása
    Bankszamla* k1BankiSzamlai = bank.getKliensek()[0].getKontok();
    Bankszamla* k2BankiSzamlai = bank.getKliensek()[1].getKontok();

    cout << "\n--- MUVELETEK VEGREHAJTASA ---\n";
    k1BankiSzamlai[0].letet(200.0f);
    k2BankiSzamlai[0].kivet(300.0f);
    k1BankiSzamlai[0].transzfer(k2BankiSzamlai[1], 50.0f);  // Hibát dob (EUR -> RON)
    k1BankiSzamlai[1].transzfer(k2BankiSzamlai[1], 150.5f); // Sikeres (RON -> RON)

    cout << "\n--- MUVELETEK UTANI ALLAPOT ---\n";
    bank.kiirBank();

    return 0;
}