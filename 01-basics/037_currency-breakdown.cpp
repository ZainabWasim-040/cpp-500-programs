// 037. Break an amount into 1000, 500 and 100 notes
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 037_currency-breakdown.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int amount = 3700;
    cout << "1000 notes: " << amount / 1000 << endl;
    amount %= 1000;
    cout << "500 notes: " << amount / 500 << endl;
    cout << "100 notes: " << (amount % 500) / 100 << endl;
    return 0;
}
