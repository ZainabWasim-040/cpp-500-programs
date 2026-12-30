// 084. Check whether a number is a perfect square
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 084_perfect-square-check.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 144;
    int root = sqrt(n);
    cout << n << (root * root == n ? " is a perfect square" : " is not a perfect square") << endl;
    return 0;
}
