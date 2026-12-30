// 162. Number triangle: row number repeated
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 162_number-triangle-row.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 6;
    for (int i = 1; i <= n; i++) { for (int j = 1; j <= i; j++) cout << i << " "; cout << endl; }
    return 0;
}
