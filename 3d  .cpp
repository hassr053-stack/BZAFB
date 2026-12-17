#include <iostream>
#include <string>
using namespace std;

class Car {
    string model;
    double price;
public:
    Car() {
        cin >> model >> price;
    }
    void showPrice();
    friend void addThousand(Car &c);
};

void Car::showPrice() {
    cout << price << endl;
}

void addThousand(Car &c) {
    c.price += 1000;
}

int main() {
    Car c;
    c.showPrice();
    addThousand(c);
    c.showPrice();
    return 0;
}