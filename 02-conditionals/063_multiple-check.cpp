// 063. Check whether one number is a multiple of another
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 063_multiple-check.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 48, b = 6;
    cout << a << (a % b == 0 ? " is a multiple of " : " is not a multiple of ") << b << endl;
    return 0;
}
