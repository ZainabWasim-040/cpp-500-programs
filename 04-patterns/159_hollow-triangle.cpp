// 159. Hollow right triangle
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 159_hollow-triangle.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 7;
    for (int i = 1; i <= n; i++) { for (int j = 1; j <= i; j++) cout << ((j == 1 || j == i || i == n) ? "* " : "  "); cout << endl; }
    return 0;
}
