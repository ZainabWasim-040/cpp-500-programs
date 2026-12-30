// 143. Approximate e^x with a Taylor series
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 143_exponential-approximation.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double x = 1.0, term = 1.0, sum = 1.0;
    for (int i = 1; i <= 10; i++) { term *= x / i; sum += term; }
    cout << "e^" << x << " approx = " << sum << endl;
    return 0;
}
