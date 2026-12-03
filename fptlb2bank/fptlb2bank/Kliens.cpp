#include "Kliens.h"
Kliens::Kliens(string vezeteknev, string keresztnev, string lakcim,
	unsigned kontokszama, const Bankszamla* kontok)
	:vezeteknev(vezeteknev), keresztnev(keresztnev), lakcim(lakcim), kontokszama(kontokszama) {
	if (kontokszama > 0 && kontok != nullptr)
	{
		this->kontok = new Bankszamla[kontokszama];
		for (unsigned i = 0;i < kontokszama;++i)
		{
			this->kontok[i] = kontok[i];
		}

	}
	else
	{
		this->kontokszama = 0;
		this->kontok = nullptr;
	}
}
Kliens::Kliens(const Kliens& masik)
	:vezeteknev(masik.vezeteknev), keresztnev(masik.keresztnev), lakcim(masik.lakcim), kontokszama(masik.kontokszama) {

	if (kontokszama > 0 && masik.kontok != nullptr)
	{
		this->kontok = new Bankszamla[kontokszama];
		for (unsigned i = 0;i < kontokszama;++i)
		{
			this->kontok[i] = masik.kontok[i];
		}
	}
	else
	{
		this->kontok = nullptr;
	}
}
Kliens& Kliens::operator=(const Kliens& masik) {
    if (this != &masik) {
        delete[] kontok;
        vezeteknev = masik.vezeteknev;
        keresztnev = masik.keresztnev;
        lakcim = masik.lakcim;
        kontokszama = masik.kontokszama;
        if (kontokszama > 0 && masik.kontok != nullptr) {
            kontok = new Bankszamla[kontokszama];
            for (unsigned i = 0; i < kontokszama; ++i) {
                kontok[i] = masik.kontok[i];
            }
        }
        else {
            kontok = nullptr;
        }
    }
    return *this;
}

Kliens::~Kliens() {
    delete[] kontok;
}

string Kliens::getVezeteknev() const { return vezeteknev; }
void Kliens::setVezeteknev(string vnev) { vezeteknev = vnev; }
string Kliens::getKeresztnev() const { return keresztnev; }
void Kliens::setKeresztnev(string knev) { keresztnev = knev; }
string Kliens::getLakcim() const { return lakcim; }
void Kliens::setLakcim(string lakcim) { this->lakcim = lakcim; }
unsigned Kliens::getKontokszama() const { return kontokszama; }
Bankszamla* Kliens::getKontok() const { return kontok; }

void Kliens::setKontok(unsigned db, const Bankszamla* ujKontok) {
    delete[] kontok;
    kontokszama = db;
    if (db > 0 && ujKontok != nullptr) {
        kontok = new Bankszamla[db];
        for (unsigned i = 0; i < db; ++i) {
            kontok[i] = ujKontok[i];
        }
    }
    else {
        kontokszama = 0;
        kontok = nullptr;
    }
}

void Kliens::kiirKliens() const {
    cout << "  Kliens: " << vezeteknev << " " << keresztnev << " (Lakcim: " << lakcim << ")\n";
    for (unsigned i = 0; i < kontokszama; ++i) {
        kontok[i].kiirSzamla();
    }
}