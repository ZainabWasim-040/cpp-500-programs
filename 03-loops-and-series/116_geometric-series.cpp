// 116. Geometric series 3, 6, 12, 24, ...
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 116_geometric-series.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int term = 3;
    for (int i = 0; i < 8; i++) { cout << term << " "; term *= 2; }
    cout << endl;
    return 0;
}
