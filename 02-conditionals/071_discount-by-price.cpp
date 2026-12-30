// 071. Discount percentage based on purchase amount
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 071_discount-by-price.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double amount = 7500;
    double discount = amount >= 10000 ? 20 : amount >= 5000 ? 10 : amount >= 2000 ? 5 : 0;
    cout << "Payable = Rs. " << amount * (1 - discount / 100) << endl;
    return 0;
}
