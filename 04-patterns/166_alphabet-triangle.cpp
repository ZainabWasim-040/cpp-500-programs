// 166. Alphabet triangle A, AB, ABC ...
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 166_alphabet-triangle.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 6;
    for (int i = 1; i <= n; i++) { for (int j = 0; j < i; j++) cout << char('A' + j) << " "; cout << endl; }
    return 0;
}
