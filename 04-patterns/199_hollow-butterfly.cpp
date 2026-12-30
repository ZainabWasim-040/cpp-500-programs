// 199. Hollow butterfly pattern
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 199_hollow-butterfly.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    for (int i = 1; i <= 2 * n; i++) {
        int row = i <= n ? i : 2 * n - i + 1;
        for (int j = 1; j <= 2 * n; j++) {
            bool left = j <= row && (j == 1 || j == row || row == n);
            bool right = j > 2 * n - row && (j == 2 * n || j == 2 * n - row + 1 || row == n);
            cout << ((left || right) ? "*" : " ");
        }
        cout << endl;
    }
    return 0;
}
