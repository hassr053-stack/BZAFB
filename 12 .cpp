#include <iostream>
using namespace std;

template <class T>
class Max {
    T a, b, c;
public:
    Max(T x, T y, T z) : a(x), b(y), c(z) {}
    T large() {
        T m = a;
        if (b > m) m = b;
        if (c > m) m = c;
        return m;
    }
};

int main() {
    Max<int> m1(3, 9, 5);
    Max<float> m2(2.5f, 8.1f, 4.2f);
    Max<double> m3(10.7, 3.4, 15.9);
    cout << m1.large() << " " << m2.large() << " " << m3.large() << endl;
    return 0;
}