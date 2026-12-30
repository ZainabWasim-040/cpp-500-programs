// 192. Pascal's triangle
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 192_pascal-triangle.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 6;
    for (int i = 0; i < n; i++) {
        int value = 1;
        for (int j = 1; j <= n - i; j++) cout << " ";
        for (int j = 0; j <= i; j++) { cout << value << " "; value = value * (i - j) / (j + 1); }
        cout << endl;
    }
    return 0;
}
