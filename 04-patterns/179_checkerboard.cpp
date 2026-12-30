// 179. Checkerboard pattern
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 179_checkerboard.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 8;
    for (int i = 1; i <= n; i++) { for (int j = 1; j <= n; j++) cout << ((i + j) % 2 == 0 ? "* " : "  "); cout << endl; }
    return 0;
}
