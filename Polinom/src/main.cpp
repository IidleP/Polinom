#include "Monom.h"
#include "Polynom.h"
#include <iostream>
#include <string>

int main() {
    try {
        std::cout << "Create\n";
        Polynom p1;
        p1.addMonom(Monom(2.5, 2, 0, 1));   // 2.5*x^2*z^1
        p1.addMonom(Monom(3.0, 0, 3, 0));   // 3.0*y^3
        p1.addMonom(Monom(-1.5, 1, 1, 0));  // -1.5*x^1*y^1
        std::cout << "p1 = "; p1.print();
        std::cout << "\n\n";

        std::cout << "Create ANTLR:\n";
        std::string expr = "1.5x^2 - 10z^1 - 2y^10 + 4x^1y^2";
        std::cout << "Str: " << expr << "\n";
        Polynom p2(expr);
        std::cout << "p2 = "; p2.print();
        std::cout << "\n\n";

        std::cout << "Op: \n";
        std::cout << "before +\n";
        Polynom sum = p1 + p2;
        std::cout << "after +\n";
        std::cout << "p1 + p2 = "; sum.print();
        std::cout << "\n";

        Polynom diff = p1 - p2;
        std::cout << "p1 - p2 = "; diff.print();
        std::cout << "\n";

        Polynom prod = p1 * p2;
        std::cout << "p1 * p2 = "; prod.print();
        std::cout << "\n\n";

        std::cout << "Calc in point x=3, y=4, z=5:\n";
        double val = p1.evaluate(3, 4, 5);
        std::cout << "p1(3,4,5) = " << val << "\n\n";
    }
    catch (const std::exception& e) {
        std::cerr << "Îøèáêà: " << e.what() << std::endl;
    }
}