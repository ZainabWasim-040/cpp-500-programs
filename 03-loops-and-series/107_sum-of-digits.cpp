// 107. Sum of digits of a number
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 107_sum-of-digits.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 9876, sum = 0;
    while (n > 0) { sum += n % 10; n /= 10; }
    cout << "Digit sum = " << sum << endl;
    return 0;
}
