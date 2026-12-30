// 132. Check an automorphic number
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 132_automorphic-number.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 76;
    int square = n * n;
    cout << n << (square % 100 == n ? " is automorphic" : " is not automorphic") << endl;
    return 0;
}
