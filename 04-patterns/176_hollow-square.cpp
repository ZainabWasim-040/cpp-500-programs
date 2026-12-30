// 176. Hollow square of stars
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 176_hollow-square.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 7;
    for (int i = 1; i <= n; i++) { for (int j = 1; j <= n; j++) cout << ((i == 1 || i == n || j == 1 || j == n) ? "* " : "  "); cout << endl; }
    return 0;
}
