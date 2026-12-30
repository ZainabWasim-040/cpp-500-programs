// 118. Sum of squares 1^2 + 2^2 + ... + 10^2
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 118_sum-of-squares.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int sum = 0;
    for (int i = 1; i <= 10; i++) sum += i * i;
    cout << "Sum of squares = " << sum << endl;
    return 0;
}
