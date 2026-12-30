// 109. Palindrome number check with a loop
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 109_palindrome-number-loop.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 12321, temp = n, rev = 0;
    while (temp > 0) { rev = rev * 10 + temp % 10; temp /= 10; }
    cout << n << (n == rev ? " is a palindrome" : " is not a palindrome") << endl;
    return 0;
}
