// 339. Combinations nCr using Pascal recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 339_combinations-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int combinations(int n, int r) {
    if (r == 0 || r == n) return 1;
    return combinations(n - 1, r - 1) + combinations(n - 1, r);
}

int main() {
    cout << "C(10, 3) = " << combinations(10, 3) << endl;
    return 0;
}
