// 131. Check a strong number (sum of digit factorials)
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 131_strong-number.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 145, temp = n, sum = 0;
    while (temp > 0) { int d = temp % 10, f = 1; for (int i = 2; i <= d; i++) f *= i; sum += f; temp /= 10; }
    cout << n << (sum == n ? " is a strong number" : " is not strong") << endl;
    return 0;
}
