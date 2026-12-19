q4/  Write an OOP in C++ that represents the student; the class constructor will read the student’s
data, create another class to represent the university, and use a member function of the second
class to print the values of the first class.


#include <iostream>
#include <string>
using namespace std;

class Student {
    int id;
    string name;
public:
    Student() {
        cin >> id >> name;
    }
    friend class University;
};

class University {
public:
    void printStudent(const Student &s) {
        cout << s.id << " " << s.name << endl;
    }
};

int main() {
    Student s;
    University u;
    u.printStudent(s);
    return 0;
}