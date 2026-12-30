// 486. Mini project: shop inventory
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 486_inventory-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    map<string, int> stock = {{"Keyboard", 15}, {"Mouse", 30}, {"Monitor", 8}};
    stock["Mouse"] -= 5;
    stock["Headphones"] = 12;
    for (auto& item : stock) cout << item.first << ": " << item.second << " in stock" << endl;
    return 0;
}
