// 072. Simple income tax slab calculation
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 072_income-tax-slab.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double income = 900000;
    double tax = income <= 600000 ? 0 : income <= 1200000 ? (income - 600000) * 0.05 : (income - 1200000) * 0.15 + 30000;
    cout << "Tax = Rs. " << tax << endl;
    return 0;
}
