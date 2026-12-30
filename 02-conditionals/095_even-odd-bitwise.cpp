// 095. Even or odd using the bitwise AND operator
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 095_even-odd-bitwise.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 41;
    cout << n << ((n & 1) ? " is odd" : " is even") << endl;
    return 0;
}
