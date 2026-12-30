// 250. Main and secondary diagonal sums
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 250_matrix-diagonals.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a[3][3] = {{1,2,3},{4,5,6},{7,8,9}}, mainSum = 0, secondarySum = 0;
    for (int i = 0; i < 3; i++) { mainSum += a[i][i]; secondarySum += a[i][2 - i]; }
    cout << "Main diagonal = " << mainSum << ", Secondary = " << secondarySum << endl;
    return 0;
}
