// 246. Add two 2x3 matrices
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 246_matrix-addition.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a[2][3] = {{1,2,3},{4,5,6}}, b[2][3] = {{6,5,4},{3,2,1}};
    for (int i = 0; i < 2; i++) { for (int j = 0; j < 3; j++) cout << a[i][j] + b[i][j] << " "; cout << endl; }
    return 0;
}
