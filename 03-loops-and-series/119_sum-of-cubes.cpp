// 119. Sum of cubes 1^3 + 2^3 + ... + 8^3
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 119_sum-of-cubes.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int sum = 0;
    for (int i = 1; i <= 8; i++) sum += i * i * i;
    cout << "Sum of cubes = " << sum << endl;
    return 0;
}
