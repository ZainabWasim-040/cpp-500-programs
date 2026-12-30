// 198. Heart pattern
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 198_heart-pattern.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 6;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= 4 * n; j++) {
            bool top = (i == 0 && ((j > 1 && j < n) || (j > 3 * n && j < 4 * n - 1)));
            bool sides = (i >= 1 && i <= 2 && (j == 0 || j == 2 * n || j == 4 * n));
            bool bottom = (i > 2 && (j == i - 2 || j == 4 * n - i + 2));
            cout << ((top || sides || bottom) ? "*" : " ");
        }
        cout << endl;
    }
    return 0;
}
