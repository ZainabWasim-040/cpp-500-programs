// 180. Plus (+) pattern
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 180_plus-pattern.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 7, mid = n / 2 + 1;
    for (int i = 1; i <= n; i++) { for (int j = 1; j <= n; j++) cout << ((i == mid || j == mid) ? "* " : "  "); cout << endl; }
    return 0;
}
