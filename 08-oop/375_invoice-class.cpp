// 375. Invoice with tax
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 375_invoice-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Invoice {
    string customer; double amount, taxRate;
public:
    Invoice(string c, double a, double t) : customer(c), amount(a), taxRate(t) {}
    double total() const { return amount * (1 + taxRate / 100); }
    void display() const { cout << "Invoice for " << customer << ": Rs. " << total() << " including tax" << endl; }
};

int main() {
    Invoice inv("Zainab", 10000, 16);
    inv.display();
    return 0;
}
