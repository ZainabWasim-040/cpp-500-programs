// 330. Inline function for squaring
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 330_inline-square.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

inline int square(int n) { return n * n; }

int main() {
    for (int n : {5, 9, 12}) cout << n << "^2 = " << square(n) << endl;
    return 0;
}
