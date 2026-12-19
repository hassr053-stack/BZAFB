 Write an OOP using function overriding to print a record of 100 patients. Create a class called
hospital which contains hospital_name, address of type string and date of type integer. From a
class hospital, derived a class called doctor which contains doctor_name and degree of type
string. From a class doctor, derived a class called patient which contains patient-name and
disease_type of type string. Each of three classes contains a constructor and a print() method




#include <iostream>
#include <string>
using namespace std;

class hospital {
protected:
    string hospital_name, address;
    int date;
public:
    hospital() { cin >> hospital_name >> address >> date; }
    void print() { cout << hospital_name << " " << address << " " << date << endl; }
};

class doctor : public hospital {
protected:
    string doctor_name, degree;
public:
    doctor() { cin >> doctor_name >> degree; }
    void print() {
        hospital::print();
        cout << doctor_name << " " << degree << endl;
    }
};

class patient : public doctor {
    string patient_name, disease_type;
public:
    patient() { cin >> patient_name >> disease_type; }
    void print() {
        doctor::print();
        cout << patient_name << " " << disease_type << endl;
    }
};

int main() {
    patient p[100];
    for (int i = 0; i < 100; i++) p[i].print();
    return 0;
}