#include "Bank.h"

Bank::Bank(string bankKod, unsigned kliensekSzama, const Kliens* kliensek)
    : bankKod(bankKod), kliensekSzama(kliensekSzama) {
    if (kliensekSzama > 0 && kliensek != nullptr) {
        this->kliensek = new Kliens[kliensekSzama];
        for (unsigned i = 0; i < kliensekSzama; ++i) {
            this->kliensek[i] = kliensek[i];
        }
    }
    else {
        this->kliensekSzama = 0;
        this->kliensek = nullptr;
    }
}

Bank::Bank(const Bank& masik)
    : bankKod(masik.bankKod), kliensekSzama(masik.kliensekSzama) {
    if (kliensekSzama > 0 && masik.kliensek != nullptr) {
        this->kliensek = new Kliens[kliensekSzama];
        for (unsigned i = 0; i < kliensekSzama; ++i) {
            this->kliensek[i] = masik.kliensek[i];
        }
    }
    else {
        this->kliensek = nullptr;
    }
}

Bank& Bank::operator=(const Bank& masik) {
    if (this != &masik) {
        delete[] kliensek;
        bankKod = masik.bankKod;
        kliensekSzama = masik.kliensekSzama;
        if (kliensekSzama > 0 && masik.kliensek != nullptr) {
            kliensek = new Kliens[kliensekSzama];
            for (unsigned i = 0; i < kliensekSzama; ++i) {
                kliensek[i] = masik.kliensek[i];
            }
        }
        else {
            kliensek = nullptr;
        }
    }
    return *this;
}

Bank::~Bank() {
    delete[] kliensek;
}

string Bank::getBankKod() const { return bankKod; }
void Bank::setBankKod(string kod) { bankKod = kod; }
unsigned Bank::getKliensekSzama() const { return kliensekSzama; }
Kliens* Bank::getKliensek() const { return kliensek; }

void Bank::setKliensek(unsigned db, const Kliens* ujKliensek) {
    delete[] kliensek;
    kliensekSzama = db;
    if (db > 0 && ujKliensek != nullptr) {
        kliensek = new Kliens[db];
        for (unsigned i = 0; i < db; ++i) {
            kliensek[i] = ujKliensek[i];
        }
    }
    else {  
        kliensekSzama = 0;
        kliensek = nullptr;
    }
}

void Bank::kiirBank() const {
    cout << "========================================\n";
    cout << "BANK KOD (SWIFT): " << bankKod << "\n";
    cout << "========================================\n";
    for (unsigned i = 0; i < kliensekSzama; ++i) {
        kliensek[i].kiirKliens();
    }
    cout << "========================================\n";
}