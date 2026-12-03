#pragma once
#ifndef SZLL_H
#define SZLL_H

#include"Csomopont.h"

class SZLL {
private:
	Csomopont* elso;
public:
	SZLL();
	~SZLL();

	void beszurEleje(int adat);
	void beszurVege(int adat);

	void torolEleje();
	void torolVege();

	void kiir() const;
};

#endif