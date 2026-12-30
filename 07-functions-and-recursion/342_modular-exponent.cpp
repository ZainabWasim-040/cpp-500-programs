// 342. Modular exponentiation
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 342_modular-exponent.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

long long modPower(long long base, int exp, int mod) {
    long long result = 1 % mod;
    base %= mod;
    while (exp > 0) {
        if (exp % 2) result = result * base % mod;
        base = base * base % mod;
        exp /= 2;
    }
    return result;
}

int main() {
    cout << "2^20 mod 1000 = " << modPower(2, 20, 1000) << endl;
    return 0;
}
