// 009. Swap two values without a temporary variable
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 009_swap-without-temp.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 7, b = 12;
    a = a + b; b = a - b; a = a - b;
    cout << "a = " << a << ", b = " << b << endl;
    return 0;
}
