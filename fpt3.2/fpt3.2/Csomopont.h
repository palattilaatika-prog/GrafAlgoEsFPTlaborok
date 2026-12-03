#pragma once
#ifndef CSOMOPONT_H
#define CSOMOPONT_H

class Csomopont {
private:
    int adat;
    Csomopont* kov;

public:
    Csomopont(int adat, Csomopont* kov = nullptr);

    // Az SZLL osztály barátja a Csomópontnak, így közvetlenül manipulálhatja az 'adat' és 'kov' mutatókat
    friend class SZLL;
};

#endif