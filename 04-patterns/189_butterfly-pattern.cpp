// 189. Butterfly pattern
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 189_butterfly-pattern.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    for (int i = 1; i <= 2 * n; i++) {
        int row = i <= n ? i : 2 * n - i + 1;
        for (int j = 1; j <= row; j++) cout << "*";
        for (int j = 1; j <= 2 * (n - row); j++) cout << " ";
        for (int j = 1; j <= row; j++) cout << "*";
        cout << endl;
    }
    return 0;
}
