// 249. Row sums and column sums of a matrix
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 249_matrix-row-column-sums.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    for (int i = 0; i < 3; i++) { int sum = 0; for (int j = 0; j < 3; j++) sum += a[i][j]; cout << "Row " << i + 1 << " sum = " << sum << endl; }
    for (int j = 0; j < 3; j++) { int sum = 0; for (int i = 0; i < 3; i++) sum += a[i][j]; cout << "Column " << j + 1 << " sum = " << sum << endl; }
    return 0;
}
