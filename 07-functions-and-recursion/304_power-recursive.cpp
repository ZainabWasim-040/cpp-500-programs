// 304. Power using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 304_power-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

long long power(int base, int exp) { return exp == 0 ? 1 : base * power(base, exp - 1); }

int main() {
    cout << "2^10 = " << power(2, 10) << endl;
    return 0;
}
