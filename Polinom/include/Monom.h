#pragma once
#include <iostream>

class Monom {
public:
    double C;
    // область памяти 4 байта, каждому по 1
    union {
        int packed;     
        char comp[4];    
    } deg;

    Monom();
    Monom(double c, int dx, int dy, int dz);
    
    int getX() const;
    int getY() const;
    int getZ() const;

    void print() const;
    double calc(double x, double y, double z) const;
    bool isZero() const;

    bool operator<(const Monom& other) const;
    Monom operator*(const Monom& other) const;
};