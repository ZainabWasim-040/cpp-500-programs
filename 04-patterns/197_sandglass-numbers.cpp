// 197. Sandglass of numbers
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 197_sandglass-numbers.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    for (int i = n; i >= 1; i--) { for (int j = 1; j <= n - i; j++) cout << " "; for (int j = 1; j <= i; j++) cout << i << " "; cout << endl; }
    for (int i = 2; i <= n; i++) { for (int j = 1; j <= n - i; j++) cout << " "; for (int j = 1; j <= i; j++) cout << i << " "; cout << endl; }
    return 0;
}
