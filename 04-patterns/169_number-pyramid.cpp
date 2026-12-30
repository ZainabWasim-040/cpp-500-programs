// 169. Pyramid of numbers
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 169_number-pyramid.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    for (int i = 1; i <= n; i++) { for (int j = 1; j <= n - i; j++) cout << " "; for (int j = 1; j <= i; j++) cout << i << " "; cout << endl; }
    return 0;
}
