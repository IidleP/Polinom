#include "Monom.h"
#include <cmath>
#include <stdexcept>

static const int SHIFT = 5;       // -5 до 10
static const int MASK = 31;      //    11111

Monom::Monom() : C(0) {
    deg.packed = 0;
}

Monom::Monom(double c, int dx, int dy, int dz) : C(c) {
    if (dx < -5 || dx > 10 || dy < -5 || dy > 10 || dz < -5 || dz > 10) {
        throw -1;
    }
    deg.packed = ((dx + SHIFT) << 10) | ((dy + SHIFT) << 5) | (dz + SHIFT);
}

void Monom::print() const {
    if (C == 0) return;

    int x = ((deg.packed >> 10) & MASK) - SHIFT;
    int y = ((deg.packed >> 5) & MASK) - SHIFT;
    int z = (deg.packed & MASK) - SHIFT;

    if (C == 1.0) {
        if (x == 0 && y == 0 && z == 0) std::cout << "1";
    }
    else if (C == -1.0) {
        std::cout << "-";
        if (x == 0 && y == 0 && z == 0) std::cout << "1";
    }
    else {
        std::cout << C;
    }

    if (x != 0) std::cout << "x^" << x;
    if (y != 0) std::cout << "y^" << y;
    if (z != 0) std::cout << "z^" << z;
}

// pow? Оптимизировать?
double Monom::calc(double x, double y, double z) const {
    int dx = ((deg.packed >> 10) & MASK) - SHIFT;
    int dy = ((deg.packed >> 5) & MASK) - SHIFT;
    int dz = (deg.packed & MASK) - SHIFT;
    return C * pow(x, dx) * pow(y, dy) * pow(z, dz);
}

bool Monom::isZero() const {
    return C == 0;
}

bool Monom::operator<(const Monom& other) const {
    return deg.packed < other.deg.packed;
}

Monom Monom::operator*(const Monom& other) const {
    int x1 = ((deg.packed >> 10) & MASK) - SHIFT;
    int y1 = ((deg.packed >> 5) & MASK) - SHIFT;
    int z1 = (deg.packed & MASK) - SHIFT;

    int x2 = ((other.deg.packed >> 10) & MASK) - SHIFT;
    int y2 = ((other.deg.packed >> 5) & MASK) - SHIFT;
    int z2 = (other.deg.packed & MASK) - SHIFT;

    int newX = x1 + x2;
    int newY = y1 + y2;
    int newZ = z1 + z2;

    if (newX < -5 || newX > 10 || newY < -5 || newY > 10 || newZ < -5 || newZ > 10) {
        return Monom(0, 0, 0, 0);
    }
    return Monom(C * other.C, newX, newY, newZ);
}

int Monom::getX() const {
    return ((deg.packed >> 10) & MASK) - SHIFT;
}

int Monom::getY() const {
    return ((deg.packed >> 5) & MASK) - SHIFT;
}

int Monom::getZ() const {
    return (deg.packed & MASK) - SHIFT;
}
