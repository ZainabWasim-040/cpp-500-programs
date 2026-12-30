// 128. Sum of first and last digit
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 128_first-last-digit-sum.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5729, last = n % 10;
    while (n >= 10) n /= 10;
    cout << "First + last = " << n + last << endl;
    return 0;
}
