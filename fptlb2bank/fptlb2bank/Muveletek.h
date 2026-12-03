#pragma once
#ifndef _MUVELETEK_H_
#define _MUVELETEK_H_
class Muveletek {
public:
    virtual float getOsszeg() const = 0;
    virtual float getKamat() const = 0;
    virtual void letet(float osszeg) = 0;
    virtual void kivet(float osszeg) = 0;
    virtual ~Muveletek() {}
};

#endif