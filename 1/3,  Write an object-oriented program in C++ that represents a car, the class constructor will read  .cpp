q3/  Write an object-oriented program in C++ that represents a car, the class constructor will read
the values from all its data members, create a member function outside the class to display the car
price, and then create a friend function to increase the car price by 1000.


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