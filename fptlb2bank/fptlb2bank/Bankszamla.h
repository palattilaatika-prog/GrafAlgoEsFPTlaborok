#pragma once
#ifndef _BANKSZAMLA_H
#define _BANKSZAMLA_H

#include <iostream>
#include <string>
#include "Muveletek.h"

using namespace std;

class Bankszamla : public Muveletek {
private:
    string szamlaszam;
    float osszeg;
    string penznem;

public:
    Bankszamla(string szamlaszam = "", float osszeg = 0.0f, string penznem = "RON");
    Bankszamla(const Bankszamla& masik);
    ~Bankszamla();

    string getSzamlaszam() const;
    void setSzamlaszam(string szamlaszam);
    float getAlapOsszeg() const;
    void setOsszeg(float osszeg);
    string getPenznem() const;
    void setPenznem(string penznem);

    float getOsszeg() const override;
    float getKamat() const override;
    void letet(float osszeg) override;
    void kivet(float osszeg) override;

    void transzfer(Bankszamla& hova, float osszeg);
    void kiirSzamla() const;
};

#endif