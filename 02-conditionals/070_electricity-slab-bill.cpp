// 070. Electricity bill with slab rates
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 070_electricity-slab-bill.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int units = 320;
    double bill = units <= 100 ? units * 10 : units <= 300 ? units * 15 : units * 22;
    cout << "Bill = Rs. " << bill << endl;
    return 0;
}
