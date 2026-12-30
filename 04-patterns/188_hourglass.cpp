// 188. Hourglass pattern
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 188_hourglass.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    for (int i = n; i >= 1; i--) { for (int j = 1; j <= n - i; j++) cout << " "; for (int j = 1; j <= 2 * i - 1; j++) cout << "*"; cout << endl; }
    for (int i = 2; i <= n; i++) { for (int j = 1; j <= n - i; j++) cout << " "; for (int j = 1; j <= 2 * i - 1; j++) cout << "*"; cout << endl; }
    return 0;
}
