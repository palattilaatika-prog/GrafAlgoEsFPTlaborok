#include "Egyenes.h"
#include <iostream>

Egyenes::Egyenes(double m, double n) : m(m), n(n) {}
Egyenes::Egyenes(const Egyenes& masik) :m(masik.m), n(masik.n) {}
Egyenes::~Egyenes() {}