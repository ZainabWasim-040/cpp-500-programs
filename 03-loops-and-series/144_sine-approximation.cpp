// 144. Approximate sin(x) with a Taylor series
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 144_sine-approximation.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double x = 0.5, term = x, sum = x;
    for (int i = 1; i <= 6; i++) { term *= -x * x / ((2 * i) * (2 * i + 1)); sum += term; }
    cout << "sin(" << x << ") approx = " << sum << endl;
    return 0;
}
