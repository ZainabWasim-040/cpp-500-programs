// 112. Fibonacci series up to 12 terms
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 112_fibonacci-series.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 0, b = 1;
    for (int i = 0; i < 12; i++) { cout << a << " "; int next = a + b; a = b; b = next; }
    cout << endl;
    return 0;
}
