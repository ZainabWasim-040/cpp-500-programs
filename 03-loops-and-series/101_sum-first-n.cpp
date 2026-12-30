// 101. Sum of the first n natural numbers
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 101_sum-first-n.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 20, sum = 0;
    for (int i = 1; i <= n; i++) sum += i;
    cout << "Sum 1.." << n << " = " << sum << endl;
    return 0;
}
