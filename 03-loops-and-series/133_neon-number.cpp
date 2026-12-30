// 133. Check a neon number
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 133_neon-number.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 9, square = n * n, sum = 0;
    while (square > 0) { sum += square % 10; square /= 10; }
    cout << n << (sum == n ? " is a neon number" : " is not neon") << endl;
    return 0;
}
