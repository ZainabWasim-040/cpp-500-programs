// 114. Series of cube numbers
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 114_series-of-cubes.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    for (int i = 1; i <= 8; i++) cout << i * i * i << " ";
    cout << endl;
    return 0;
}
