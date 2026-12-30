// 160. Hollow inverted triangle
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 160_hollow-inverted-triangle.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 7;
    for (int i = n; i >= 1; i--) { for (int j = 1; j <= i; j++) cout << ((j == 1 || j == i || i == n) ? "* " : "  "); cout << endl; }
    return 0;
}
