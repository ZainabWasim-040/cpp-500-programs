// 194. Palindromic alphabet pyramid
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 194_palindromic-alphabet-pyramid.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) cout << " ";
        for (int j = 0; j < i; j++) cout << char('A' + j);
        for (int j = i - 2; j >= 0; j--) cout << char('A' + j);
        cout << endl;
    }
    return 0;
}
