#pragma once
#ifndef _BANK_H
#define _BANK_H

#include <iostream>
#include <string>
#include "Kliens.h"

using namespace std;

class Bank {
private:
    string bankKod;
    unsigned kliensekSzama;
    Kliens* kliensek;

public:
    Bank(string bankKod = "", unsigned kliensekSzama = 0, const Kliens* kliensek = nullptr);
    Bank(const Bank& masik);
    Bank& operator=(const Bank& masik);
    ~Bank();

    string getBankKod() const;
    void setBankKod(string kod);
    unsigned getKliensekSzama() const;
    Kliens* getKliensek() const;
    void setKliensek(unsigned db, const Kliens* ujKliensek);

    void kiirBank() const;
};

#endif
