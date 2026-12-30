// 306. LCM using a GCD helper function
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 306_lcm-function.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int gcd(int a, int b) { return b == 0 ? a : gcd(b, a % b); }
int lcm(int a, int b) { return a / gcd(a, b) * b; }

int main() {
    cout << "LCM(12, 18) = " << lcm(12, 18) << endl;
    return 0;
}
