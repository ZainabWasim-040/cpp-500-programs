// 124. Power of a number using repeated multiplication
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 124_power-by-loop.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int base = 3, exp = 6;
    long long result = 1;
    for (int i = 0; i < exp; i++) result *= base;
    cout << base << "^" << exp << " = " << result << endl;
    return 0;
}
