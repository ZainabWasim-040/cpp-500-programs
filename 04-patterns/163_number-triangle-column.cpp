// 163. Number triangle: 1 2 3 ... in each row
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 163_number-triangle-column.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 6;
    for (int i = 1; i <= n; i++) { for (int j = 1; j <= i; j++) cout << j << " "; cout << endl; }
    return 0;
}
