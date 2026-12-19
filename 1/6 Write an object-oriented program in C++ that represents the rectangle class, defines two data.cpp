q6/ Write an object-oriented program in C++ that represents the rectangle class, defines two data
members with constructor overloading, implements a member function outside the class for
printing, then defines four rectangle objects and uses the friend function to find the biggest
rectangle area.



#include <iostream>
using namespace std;

class Rectangle {
    double w, h;
public:
    Rectangle() : w(0), h(0) {}
    Rectangle(double x, double y) : w(x), h(y) {}
    void print();
    friend double biggestArea(Rectangle *p, int n);
};

void Rectangle::print() {
    cout << w * h << endl;
}

double biggestArea(Rectangle *p, int n) {
    double m = p[0].w * p[0].h;
    for (int i = 1; i < n; i++) {
        double a = (p + i)->w * (p + i)->h;
        if (a > m) m = a;
    }
    return m;
}

int main() {
    Rectangle r[4] = { Rectangle(3, 2), Rectangle(4, 5), Rectangle(7, 1), Rectangle(2, 8) };
    for (int i = 0; i < 4; i++) r[i].print();
    cout << biggestArea(r, 4) << endl;
    return 0;
}