// 115. Sum of the harmonic series 1 + 1/2 + ... + 1/10
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 115_harmonic-series.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double sum = 0;
    for (int i = 1; i <= 10; i++) sum += 1.0 / i;
    cout << "Harmonic sum = " << sum << endl;
    return 0;
}
