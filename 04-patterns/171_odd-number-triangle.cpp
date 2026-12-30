// 171. Triangle of odd numbers
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 171_odd-number-triangle.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5, num = 1;
    for (int i = 1; i <= n; i++) { for (int j = 1; j <= i; j++) { cout << num << "\t"; num += 2; } cout << endl; }
    return 0;
}
