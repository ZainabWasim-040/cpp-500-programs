// 168. Continuous alphabet triangle
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 168_continuous-alphabet.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    char ch = 'A';
    for (int i = 1; i <= n; i++) { for (int j = 1; j <= i; j++) cout << ch++ << " "; cout << endl; }
    return 0;
}
