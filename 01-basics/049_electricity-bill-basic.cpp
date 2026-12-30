// 049. Electricity bill from units and rate per unit
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 049_electricity-bill-basic.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double units = 250, rate = 18.5;
    cout << "Bill = Rs. " << units * rate << endl;
    return 0;
}
