// 167. Alphabet triangle in reverse order
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 167_alphabet-triangle-reverse.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 6;
    for (int i = n; i >= 1; i--) { for (int j = 0; j < i; j++) cout << char('A' + j) << " "; cout << endl; }
    return 0;
}
