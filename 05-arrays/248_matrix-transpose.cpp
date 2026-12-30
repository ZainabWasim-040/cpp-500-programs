// 248. Transpose of a matrix
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 248_matrix-transpose.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a[2][3] = {{1,2,3},{4,5,6}};
    for (int j = 0; j < 3; j++) { for (int i = 0; i < 2; i++) cout << a[i][j] << " "; cout << endl; }
    return 0;
}
