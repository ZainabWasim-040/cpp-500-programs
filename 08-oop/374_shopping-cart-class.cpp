// 374. Shopping cart total
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 374_shopping-cart-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class ShoppingCart {
    vector<pair<string, double>> items;
public:
    void add(string name, double price) { items.push_back({name, price}); }
    double total() const { double sum = 0; for (auto& item : items) sum += item.second; return sum; }
    int count() const { return items.size(); }
};

int main() {
    ShoppingCart cart;
    cart.add("Notebook", 250);
    cart.add("Pen", 100);
    cart.add("Bag", 2500);
    cout << cart.count() << " items, total Rs. " << cart.total() << endl;
    return 0;
}
