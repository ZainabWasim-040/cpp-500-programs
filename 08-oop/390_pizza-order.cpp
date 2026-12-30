// 390. Pizza order price by size and toppings
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 390_pizza-order.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Pizza {
    string size; int toppings;
public:
    Pizza(string s, int t) : size(s), toppings(t) {}
    double price() const {
        double base = size == "large" ? 1800 : size == "medium" ? 1200 : 700;
        return base + toppings * 150;
    }
};

int main() {
    Pizza p("large", 3);
    cout << "Pizza price = Rs. " << p.price() << endl;
    return 0;
}
