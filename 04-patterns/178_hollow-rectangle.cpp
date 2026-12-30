// 178. Hollow rectangle of stars
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 178_hollow-rectangle.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int rows = 5, cols = 10;
    for (int i = 1; i <= rows; i++) { for (int j = 1; j <= cols; j++) cout << ((i == 1 || i == rows || j == 1 || j == cols) ? "* " : "  "); cout << endl; }
    return 0;
}
