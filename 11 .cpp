#include <iostream>
#include <string>
using namespace std;

class Bank {
protected:
    string bank_name, place;
public:
    Bank() { cin >> bank_name >> place; }
    void print() { cout << bank_name << " " << place << endl; }
};

class Account : public Bank {
protected:
    string customer_name;
public:
    Account() { cin >> customer_name; }
    void print() {
        Bank::print();
        cout << customer_name << endl;
    }
};

class Credit_Account : public Account {
    int credit, year;
public:
    Credit_Account() { cin >> credit >> year; }
    void print() {
        Account::print();
        cout << credit << " " << year << endl;
    }
};

int main() {
    Credit_Account ca;
    ca.print();
    return 0;
}