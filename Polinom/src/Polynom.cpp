#include "Polynom.h"
#include <iostream>
#include <antlr4-runtime.h>
#include "PolyExprLexer.h"
#include "PolyExprParser.h"
#include "PolyBuilder.h"

using namespace antlr4;
Polynom::Polynom() {}

Polynom::Polynom(const std::string& expr) {
    ANTLRInputStream input(expr);
    PolyExprLexer lexer(&input);
    CommonTokenStream tokens(&lexer);
    PolyExprParser parser(&tokens);

    tree::ParseTree* tree = parser.polynom();
    PolyBuilder builder(this);
    builder.visit(tree);
    std::cout << tree->toStringTree(&parser) << std::endl;
}


// слиянием операции, вставка и тд............
//skilplist попробовать
// Просто вставка, идем по списку мономов и втупую сравниваем и вставояем.
// Также, вместо monoms[i] делаем через итератор!!! Чтобы не было доп сложности O(n)

void Polynom::insertSorted(const Monom& m) {
    if (m.isZero()) return;
    Iterator<Monom> it = monoms.itr();
    int index = 0;

    while (it.hasNext()) {
        Monom& cur = it.get();
        if (cur.deg.packed == m.deg.packed) {
            cur.C += m.C;
            if (cur.isZero()) {
                removeAt(index);
            }
            return;
        }
        if (m < cur) {
            monoms.insertAt(index, m);
            return;
        }
        it.next();
        index++;
    }
    monoms.addLast(m);
}

void Polynom::addMonom(const Monom& m) {
    insertSorted(m);
}

void Polynom::removeAt(int index) {
    monoms.eraseAt(index);
}

int Polynom::findMonom(int dx, int dy, int dz) const {
    Monom tmp(0, dx, dy, dz);
    int index = 0;

    Iterator<Monom> it = monoms.itr();
    while (it.hasNext()) {
        const Monom& m = it.get();
        if (m.deg.packed == tmp.deg.packed) {
            return index;
        }
        it.next();
        index++;
    }
    return -1;
}

//Polynom Polynom::operator+(const Polynom& other) const {
//
//    Polynom res;
//
//    int sz1 = monoms.size();
//    int sz2 = other.monoms.size();
//
//    for (int i = 0; i < sz1; i++)
//        res.addMonom(monoms[i]);
//
//    for (int j = 0; j < sz2; j++)
//        res.addMonom(other.monoms[j]);
//
//    return res;
//}

Polynom Polynom::operator+(const Polynom& other) const {
    Polynom result;

    Iterator<Monom> it1 = monoms.itr();
    Iterator<Monom> it2 = other.monoms.itr();

    bool has1 = it1.hasNext();
    bool has2 = it2.hasNext();
    Monom m1, m2;

    if (has1) {
        m1 = it1.next();
    }
    if (has2) {
        m2 = it2.next();
    }

    while (has1 && has2) {
        if (m1.deg.packed == m2.deg.packed) {
            double sum = m1.C + m2.C;
            if (sum != 0) {
                result.addMonomLast(Monom(sum, m1.getX(), m1.getY(), m1.getZ()));
            }
            has1 = it1.hasNext();
            has2 = it2.hasNext();
            if (has1) m1 = it1.next();
            if (has2) m2 = it2.next();
        }
        else if (m1.deg.packed < m2.deg.packed) {
            result.addMonomLast(m1);
            has1 = it1.hasNext();
            if (has1) m1 = it1.next();
        }
        else {
            result.addMonomLast(m2);
            has2 = it2.hasNext();
            if (has2) m2 = it2.next();
        }
    }

    while (has1) {
        result.addMonomLast(m1);
        has1 = it1.hasNext();
        if (has1) m1 = it1.next();
    }

    while (has2) {
        result.addMonomLast(m2);
        has2 = it2.hasNext();
        if (has2) m2 = it2.next();
    }

    return result;
}

Polynom Polynom::operator-(const Polynom& other) const {
    Polynom result;

    Iterator<Monom> it1 = monoms.itr();
    Iterator<Monom> it2 = other.monoms.itr();

    bool has1 = it1.hasNext();
    bool has2 = it2.hasNext();
    Monom m1, m2;

    if (has1) {
        m1 = it1.next();
    }
    if (has2) {
        m2 = it2.next();
    }

    while (has1 && has2) {
        if (m1.deg.packed == m2.deg.packed) {
            double diff = m1.C - m2.C;
            if (diff != 0) {
                result.addMonomLast(Monom(diff, m1.getX(), m1.getY(), m1.getZ()));
            }
            has1 = it1.hasNext();
            has2 = it2.hasNext();
            if (has1) m1 = it1.next();
            if (has2) m2 = it2.next();
        }
        else if (m1.deg.packed < m2.deg.packed) {
            result.addMonomLast(m1);
            has1 = it1.hasNext();
            if (has1) m1 = it1.next();
        }
        else {
            result.addMonomLast(Monom(-m2.C, m2.getX(), m2.getY(), m2.getZ()));
            has2 = it2.hasNext();
            if (has2) m2 = it2.next();
        }
    }

    while (has1) {
        result.addMonomLast(m1);
        has1 = it1.hasNext();
        if (has1) m1 = it1.next();
    }

    while (has2) {
        result.addMonomLast(Monom(-m2.C, m2.getX(), m2.getY(), m2.getZ()));
        has2 = it2.hasNext();
        if (has2) m2 = it2.next();
    }

    return result;
}

//
//Polynom Polynom::operator-(const Polynom& other) const {
//    Polynom result;
//    int i = 0;
//    int j = 0;
//    int sizeThis = monoms.size();
//    int sizeOther = other.monoms.size();
//
//    while (i < sizeThis && j < sizeOther) {
//        const Monom& m1 = monoms[i];
//        const Monom& m2 = other.monoms[j];
//        if (m1.deg.packed == m2.deg.packed) {
//            double diff = m1.C - m2.C;
//            if (diff != 0) {
//                result.monoms.addLast(Monom(diff, m1.getX(), m1.getY(), m1.getZ()));
//            }
//            i++;
//            j++;
//        }
//        else if (m1.deg.packed < m2.deg.packed) {
//            result.monoms.addLast(m1);
//            i++;
//        }
//        else {
//            result.monoms.addLast(Monom(-m2.C, m2.getX(), m2.getY(), m2.getZ()));
//            j++;
//        }
//    }
//
//    while (i < sizeThis) {
//        result.monoms.addLast(monoms[i]);
//        i++;
//    }
//    while (j < sizeOther) {
//        const Monom& m = other.monoms[j];
//        result.monoms.addLast(Monom(-m.C, m.getX(), m.getY(), m.getZ()));
//        j++;
//    }
//    return result;
//}

Polynom Polynom::operator*(const Polynom& other) const {
    Polynom result;

    Iterator<Monom> it1 = monoms.itr();
    while (it1.hasNext()) {
        Monom m1 = it1.get();
        it1.next();

        Iterator<Monom> it2 = other.monoms.itr();
        while (it2.hasNext()) {
            Monom m2 = it2.get();
            it2.next();
            Monom prod = m1 * m2;
            if (!prod.isZero()) {
                result.addMonom(prod);
            }
        }
    }

    return result;
}

double Polynom::evaluate(double x, double y, double z) const {
    double result = 0;

    Iterator<Monom> it = monoms.itr();
    while (it.hasNext()) {
        result += it.get().calc(x, y, z);
        it.next();
    }

    return result;
}

void Polynom::print() const {
    Iterator<Monom> it = monoms.itr();

    if (!it.hasNext()) {
        std::cout << "0";
        return;
    }

    bool first = true;
    while (it.hasNext()) {
        Monom m = it.get();
        it.next();

        if (first) {
            m.print();
            first = false;
        }
        else {
            if (m.C > 0) {
                std::cout << " + ";
                m.print();
            }
            else {
                std::cout << " - ";
                Monom temp = m;
                temp.C = -temp.C;
                temp.print();
            }
        }
    }
}
void Polynom::addMonomLast(const Monom& m) {
    if (m.isZero()) return;
    monoms.addLast(m);
}