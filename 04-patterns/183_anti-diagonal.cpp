// 183. Anti-diagonal pattern
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 183_anti-diagonal.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 7;
    for (int i = 1; i <= n; i++) { for (int j = 1; j <= n; j++) cout << (i + j == n + 1 ? "* " : "  "); cout << endl; }
    return 0;
}
