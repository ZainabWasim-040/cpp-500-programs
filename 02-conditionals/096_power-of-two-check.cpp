// 096. Check whether a number is a power of two
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 096_power-of-two-check.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 64;
    cout << n << ((n > 0 && (n & (n - 1)) == 0) ? " is a power of two" : " is not a power of two") << endl;
    return 0;
}
