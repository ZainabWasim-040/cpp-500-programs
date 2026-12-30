// 153. Right-aligned triangle of stars
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 153_right-aligned-triangle.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 6;
    for (int i = 1; i <= n; i++) { for (int j = 1; j <= n - i; j++) cout << "  "; for (int j = 1; j <= i; j++) cout << "* "; cout << endl; }
    return 0;
}
