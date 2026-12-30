// 104. Factorial using a loop
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 104_factorial-loop.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 7;
    long long fact = 1;
    for (int i = 2; i <= n; i++) fact *= i;
    cout << n << "! = " << fact << endl;
    return 0;
}
