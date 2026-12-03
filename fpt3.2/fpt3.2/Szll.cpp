#include "Szll.h"
#include <iostream>

SZLL::SZLL() :elso(nullptr) {}
SZLL::~SZLL() {
	while (elso != nullptr)
	{
		torolEleje();
	}
}
void SZLL::beszurEleje(int adat) {
	Csomopont* uj = new Csomopont(adat, elso);
	elso = uj;
}
void SZLL::beszurVege(int adat) {
	Csomopont* uj = new Csomopont(adat);
	if (elso == nullptr) {
		elso = uj;
	}
	else {
		Csomopont* aktualis = elso;
		while (aktualis->kov != nullptr) {
			aktualis = aktualis->kov;
		}
		aktualis->kov = uj;
	}
}
void SZLL::torolEleje() {
	if (elso != nullptr) {
		Csomopont* torlendo = elso;
		elso = elso->kov;
		delete torlendo;
	}
}
void SZLL :: torolVege() {
	if (elso != nullptr) {
		if (elso->kov == nullptr) {
			delete elso;
			elso = nullptr;
		}
		else {
			Csomopont* aktualis = elso;
			while (aktualis->kov->kov != nullptr) {
				aktualis = aktualis->kov;
			}
			delete aktualis->kov;
			aktualis->kov = nullptr;
		}
	}
}
void SZLL::kiir() const {
	Csomopont* aktualis = elso;
	while (aktualis != nullptr) {
		std::cout << aktualis->adat << " ";
		aktualis = aktualis->kov;
	}
	std::cout << std::endl;
}
