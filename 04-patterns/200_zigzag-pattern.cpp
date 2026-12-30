// 200. Zigzag pattern
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 200_zigzag-pattern.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 9;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < n; j++) cout << (((i + j) % 4 == 0 || (i == 1 && j % 4 == 0)) ? "* " : "  ");
        cout << endl;
    }
    return 0;
}
