// 138. First 10 triangular numbers
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 138_triangular-numbers.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int sum = 0;
    for (int i = 1; i <= 10; i++) { sum += i; cout << sum << " "; }
    cout << endl;
    return 0;
}
