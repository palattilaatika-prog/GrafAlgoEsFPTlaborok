#include "Pont.h"
#include <iostream>
#include <cmath>
using namespace std;

Egyenes Pont::refEgyenes(1.0, 0.0);
int Pont::egyenesenDb = 0;
int Pont::pozitivFelsikDb = 0;
int Pont::negativFelsikDb = 0;
void Pont::frissitSzamlalok(int irany)
{
	double ertek = refEgyenes.m * x + refEgyenes.n - y;
	const double EPSILON = 1e-9;
	if (std::abs(ertek) < EPSILON) {
		egyenesenDb += irany;
	}
	else if (ertek > 0) {
		pozitivFelsikDb+=irany;
	}
	else {
		negativFelsikDb+=irany;
	}
}

Pont::Pont(double x, double y) :x(x), y(y) {
	frissitSzamlalok(1);
}
Pont::Pont(const Pont& masik) : x(masik.x), y(masik.y) {
	frissitSzamlalok(1);
}
Pont::~Pont() {
	frissitSzamlalok(-1);
}
void Pont::setRefEgyenes(const Egyenes& e) {
	refEgyenes=e;
}
void Pont::kiirStatisztika() {
	cout << "Egyenesen: " << egyenesenDb << endl;
	cout << "Pozitiv felsik: " << pozitivFelsikDb << endl;
	cout << "Negativ felsik: " << negativFelsikDb << endl;
}
double tavolsag(const Pont& p1, const Pont& p2) {
	return std::sqrt(std::pow(p2.x - p1.x, 2) + std::pow(p2.y - p1.y, 2));
}