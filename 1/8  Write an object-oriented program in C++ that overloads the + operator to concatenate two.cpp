 Write an object-oriented program in C++ that overloads the + operator to concatenate two
strings.


#include <iostream>
#include <string>
using namespace std;

class Str {
    string s;
public:
    Str(string x = "") : s(x) {}
    Str operator+(const Str &o) const {
        return Str(s + o.s);
    }
    void print() const { cout << s << endl; }
};

int main() {
    Str a("Hello "), b("World");
    Str c = a + b;
    c.print();
    return 0;
}