q1 .Write an object-oriented program in C++ that represents a simple arithmetic calculator




#include <iostream>
using namespace std;

class Calc {
    double a, b;
public:
    Calc(double x, double y) : a(x), b(y) {}
    double add() { return a + b; }
    double sub() { return a - b; }
    double mul() { return a * b; }
    double div() { return (b != 0) ? a / b : 0; }
};

int main() {
    Calc c(10, 5);
    cout << c.add() << " " << c.sub() << " " << c.mul() << " " << c.div() << endl;
    return 0;
}