// 108. Count digits of a number
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 108_count-digits.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 20261230, count = 0;
    while (n > 0) { count++; n /= 10; }
    cout << "Digits = " << count << endl;
    return 0;
}
