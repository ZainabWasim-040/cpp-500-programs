// 051. Check whether a number is even or odd
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 051_even-or-odd.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 27;
    cout << n << (n % 2 == 0 ? " is even" : " is odd") << endl;
    return 0;
}
