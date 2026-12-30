// 165. Reverse Floyd's triangle
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 165_reverse-floyd.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5, num = n * (n + 1) / 2;
    for (int i = 1; i <= n; i++) { for (int j = 1; j <= i; j++) cout << num-- << "\t"; cout << endl; }
    return 0;
}
