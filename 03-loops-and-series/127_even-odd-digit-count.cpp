// 127. Count even and odd digits in a number
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 127_even-odd-digit-count.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 123456, even = 0, odd = 0;
    while (n > 0) { (n % 10) % 2 == 0 ? even++ : odd++; n /= 10; }
    cout << "Even digits = " << even << ", Odd digits = " << odd << endl;
    return 0;
}
