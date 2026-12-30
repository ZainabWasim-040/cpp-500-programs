// 389. Restaurant order with items
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 389_restaurant-order.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class RestaurantOrder {
    vector<pair<string, double>> items;
public:
    void addItem(string name, double price) { items.push_back({name, price}); }
    void printBill() const {
        double total = 0;
        for (auto& item : items) { cout << item.first << " Rs. " << item.second << endl; total += item.second; }
        cout << "Total Rs. " << total << endl;
    }
};

int main() {
    RestaurantOrder order;
    order.addItem("Biryani", 450);
    order.addItem("Raita", 100);
    order.addItem("Cold drink", 150);
    order.printBill();
    return 0;
}
