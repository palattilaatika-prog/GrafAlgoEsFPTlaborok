#pragma once
#ifndef _PONT_H
#define _PONT_H

#include "Egyenes.h"
class Pont {
private:
	double x, y;
	static Egyenes refEgyenes;
	static int egyenesenDb;
	static int pozitivFelsikDb;
	static int negativFelsikDb;
	void frissitSzamlalok(int irany);
public:
	Pont(double x = 0.0, double y = 0.0);
	Pont(const Pont& masik);
	~Pont();

	double getX()const { return x; }
	double getY()const { return y; }

	static void setRefEgyenes(const Egyenes& e);
	static void kiirStatisztika();

	friend double tavolsag(const Pont& p1, const Pont& p2);

};

#endif