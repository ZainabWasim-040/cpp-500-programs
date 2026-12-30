// 154. Inverted right-aligned triangle
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 154_inverted-right-aligned.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 6;
    for (int i = n; i >= 1; i--) { for (int j = 1; j <= n - i; j++) cout << "  "; for (int j = 1; j <= i; j++) cout << "* "; cout << endl; }
    return 0;
}
