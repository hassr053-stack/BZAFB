q.2/ Write an OOP in C++ that represents a class product with the following attributes (ID, name,
brand, price), then define three products and print the information of the product of the highest
price.




#include <iostream>
#include <string>
using namespace std;

class Product {
public:
int id;
string name, brand;
double price;

Product(int i, string n, string b, double p) : id(i), name(n), brand(b), price(p) {}
void print() {
    cout << id << " | " << name << " | " << brand << " | " << price << endl;
}
};

int main() {
Product p[3] = {
Product(1, "Laptop", "Dell", 850),
Product(2, "Phone", "Apple", 1100),
Product(3, "Tablet", "Samsung", 600)
};
int idx = 0;
for (int i = 1; i < 3; i++)
if (p[i].price > p[idx].price) idx = i;
p[idx].print();
return 0;
}