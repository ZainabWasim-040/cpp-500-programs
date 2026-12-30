// 130. Check a perfect number
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 130_perfect-number.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 28, sum = 0;
    for (int i = 1; i < n; i++) if (n % i == 0) sum += i;
    cout << n << (sum == n ? " is perfect" : " is not perfect") << endl;
    return 0;
}
