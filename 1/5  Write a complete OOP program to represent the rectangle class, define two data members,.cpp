q5/  Write a complete OOP program to represent the rectangle class, define two data members,
with constructor overloading, add a member function outside the class for printing, define four
rectangle objects, use friend function to find the biggest rectangle area.




#include <iostream>
using namespace std;

class Rectangle {
    double w, h;
public:
    Rectangle() : w(1), h(1) {}
    Rectangle(double x, double y) : w(x), h(y) {}
    void print();
    friend double maxArea(Rectangle r[], int n);
};

void Rectangle::print() {
    cout << w << " x " << h << " = " << (w * h) << endl;
}

double maxArea(Rectangle r[], int n) {
    double mx = r[0].w * r[0].h;
    for (int i = 1; i < n; i++) {
        double a = r[i].w * r[i].h;
        if (a > mx) mx = a;
    }
    return mx;
}

int main() {
    Rectangle r[4] = { Rectangle(2, 3), Rectangle(5, 4), Rectangle(1, 9), Rectangle(6, 2) };
    for (int i = 0; i < 4; i++) r[i].print();
    cout << maxArea(r, 4) << endl;
    return 0;
}