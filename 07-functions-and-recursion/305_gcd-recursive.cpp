// 305. GCD using Euclid's recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 305_gcd-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int gcd(int a, int b) { return b == 0 ? a : gcd(b, a % b); }

int main() {
    cout << "GCD(84, 60) = " << gcd(84, 60) << endl;
    return 0;
}
