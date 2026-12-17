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