// 196. Triangle with numbers in reverse column order
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 196_reverse-column-numbers.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 6;
    for (int i = 1; i <= n; i++) { for (int j = i; j >= 1; j--) cout << j << " "; cout << endl; }
    return 0;
}
