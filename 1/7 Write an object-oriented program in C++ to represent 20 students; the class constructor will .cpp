Write an object-oriented program in C++ to represent 20 students; the class constructor will
set the values to all data members for each student, then calculate the average for each student
using a friend function.


#include <iostream>
#include <string>
using namespace std;

class Student {
    string name;
    double m1, m2, m3;
public:
    Student() {
        cin >> name >> m1 >> m2 >> m3;
    }
    friend double avg(const Student &s);
};

double avg(const Student &s) {
    return (s.m1 + s.m2 + s.m3) / 3.0;
}

int main() {
    Student s[20];
    for (int i = 0; i < 20; i++) {
        cout << avg(s[i]) << endl;
    }
    return 0;
}