 Write an object-oriented program in C++ that overloads the subscript [] operator



#include <iostream>
using namespace std;

class Arr {
    int a[5];
public:
    Arr() {
        for (int i = 0; i < 5; i++) a[i] = i * 10;
    }
    int& operator[](int idx) {
        return a[idx];
    }
};

int main() {
    Arr x;
    x[2] = 99;
    cout << x[2] << endl;
    return 0;
}