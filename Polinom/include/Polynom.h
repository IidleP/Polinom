#pragma once
#include "Monom.h"
#include "MyList.h"
#include <string>

class Polynom {
private:
    MyList<Monom> monoms;

    void insertSorted(const Monom& m);

public:
    Polynom();
    explicit Polynom(const std::string& expr);  

    void addMonom(const Monom& m);
    void addMonomLast(const Monom& m);
    void removeAt(int index);
    int findMonom(int dx, int dy, int dz) const;

    Polynom operator+(const Polynom& other) const;
    Polynom operator-(const Polynom& other) const;
    Polynom operator*(const Polynom& other) const;

    double evaluate(double x, double y, double z) const;
    void print() const;
};