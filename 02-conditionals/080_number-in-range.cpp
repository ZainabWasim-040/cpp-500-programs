// 080. Check whether a number lies in a range
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 080_number-in-range.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 42, low = 10, high = 50;
    cout << n << (n >= low && n <= high ? " is in range" : " is out of range") << endl;
    return 0;
}
