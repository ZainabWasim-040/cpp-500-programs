// 122. GCD of two numbers by checking divisors
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 122_gcd-by-loop.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 84, b = 60, gcd = 1;
    for (int i = 1; i <= min(a, b); i++) if (a % i == 0 && b % i == 0) gcd = i;
    cout << "GCD = " << gcd << endl;
    return 0;
}
