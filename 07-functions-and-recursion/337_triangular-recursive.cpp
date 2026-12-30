// 337. Triangular number using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 337_triangular-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int triangular(int n) { return n == 0 ? 0 : n + triangular(n - 1); }

int main() {
    cout << "Triangular(10) = " << triangular(10) << endl;
    return 0;
}
