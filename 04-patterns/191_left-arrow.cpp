// 191. Left-pointing arrow
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 191_left-arrow.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    for (int i = 1; i <= 2 * n - 1; i++) { int row = i <= n ? i : 2 * n - i; for (int j = 1; j <= n - row; j++) cout << "  "; for (int j = 1; j <= row; j++) cout << "* "; cout << endl; }
    return 0;
}
