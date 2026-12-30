// 247. Multiply two 2x2 matrices
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 247_matrix-multiplication.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a[2][2] = {{1,2},{3,4}}, b[2][2] = {{5,6},{7,8}};
    for (int i = 0; i < 2; i++) { for (int j = 0; j < 2; j++) { int sum = 0; for (int k = 0; k < 2; k++) sum += a[i][k] * b[k][j]; cout << sum << " "; } cout << endl; }
    return 0;
}
