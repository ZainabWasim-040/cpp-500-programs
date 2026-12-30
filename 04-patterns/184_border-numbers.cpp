// 184. Number border square
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 184_border-numbers.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 6;
    for (int i = 1; i <= n; i++) { for (int j = 1; j <= n; j++) cout << ((i == 1 || i == n || j == 1 || j == n) ? to_string(i) + " " : "  "); cout << endl; }
    return 0;
}
