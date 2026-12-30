// 283. Sum of digits inside a string
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 283_sum-digits-in-string.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "a1b2c3d4";
    int sum = 0;
    for (char c : s) if (isdigit(c)) sum += c - '0';
    cout << "Digit sum = " << sum << endl;
    return 0;
}
