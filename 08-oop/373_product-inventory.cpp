// 373. Product inventory with stock value
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 373_product-inventory.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Product {
    string name; double price; int stock;
public:
    Product(string n, double p, int s) : name(n), price(p), stock(s) {}
    double stockValue() const { return price * stock; }
    void sell(int quantity) { if (quantity <= stock) stock -= quantity; }
    void display() const { cout << name << ": " << stock << " left, value Rs. " << stockValue() << endl; }
};

int main() {
    Product p("Keyboard", 3500, 20);
    p.sell(5);
    p.display();
    return 0;
}
