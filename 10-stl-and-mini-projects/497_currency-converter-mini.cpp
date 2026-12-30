// 497. Mini project: currency converter
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 497_currency-converter-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    map<string, double> rates = {{"USD", 280}, {"EUR", 300}, {"GBP", 355}};  // rupees per unit, example rates
    double rupees = 56000;
    for (auto& rate : rates) cout << "Rs. " << rupees << " = " << rupees / rate.second << " " << rate.first << endl;
    return 0;
}
