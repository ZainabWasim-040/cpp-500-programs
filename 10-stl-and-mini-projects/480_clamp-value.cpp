// 480. Clamp a value into a range
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 480_clamp-value.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> readings = {-5, 42, 130, 77};
    for (int r : readings) cout << r << " clamped to " << clamp(r, 0, 100) << endl;
    return 0;
}
