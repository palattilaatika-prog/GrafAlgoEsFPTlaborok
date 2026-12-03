#pragma once
#ifndef EGYENES_H
#define EGYENES_H

class Pont;

class Egyenes {
private:
	double m;
	double n;
public:
	Egyenes(double m = 1.0, double n = 0.0);
	Egyenes(const Egyenes& masik);
	~Egyenes();

	friend class Pont;

};
#endif