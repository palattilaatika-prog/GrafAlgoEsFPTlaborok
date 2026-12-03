#pragma once
#ifndef _KLIENS_H_
#define _KLIENS_H_

#include<iostream>
#include <string>
#include "Bankszamla.h"
using namespace std;

class Kliens {
private:
	string vezeteknev;
	string keresztnev;
	string lakcim;
	unsigned kontokszama;
	Bankszamla* kontok;
public:
	Kliens(string vezeteknev="", string keresztnev="",string lakcim="",
		unsigned kontokszama=0,const Bankszamla* kontok=nullptr);
	Kliens(const Kliens& masik);
	Kliens& operator=(const Kliens& masik);
	~Kliens();
	
	string getVezeteknev()const;
	void setVezeteknev(string vezeteknev);
	string getKeresztnev()const;
	void setKeresztnev(string keresztnev);
	string getLakcim()const;
	void setLakcim(string lakcim);
	unsigned getKontokszama()const;
	Bankszamla* getKontok() const;
	void setKontok(unsigned db, const Bankszamla* ujKontok);
	void kiirKliens()const;
};

#endif