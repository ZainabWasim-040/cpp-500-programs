// 341. Fast exponentiation by squaring
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 341_fast-power.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

long long fastPower(long long base, int exp) {
    if (exp == 0) return 1;
    long long half = fastPower(base, exp / 2);
    return exp % 2 ? half * half * base : half * half;
}

int main() {
    cout << "3^12 = " << fastPower(3, 12) << endl;
    return 0;
}
