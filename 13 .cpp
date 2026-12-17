#include <iostream>
using namespace std;

template <class T>
class Multiply {
    T X1, X2, X3;
public:
    Multiply(T a, T b, T c) : X1(a), X2(b), X3(c) {}
    T find() {
        return X1 * X2 * X3;
    }
};

int main() {
    Multiply<int> o1(2, 3, 4);
    Multiply<float> o2(1.5f, 2.0f, 3.0f);
    Multiply<double> o3(1.2, 2.5, 4.0);
    Multiply<long> o4(10L, 20L, 30L);
    cout << o1.find() << " " << o2.find() << " " << o3.find() << " " << o4.find() << endl;
    return 0;
}