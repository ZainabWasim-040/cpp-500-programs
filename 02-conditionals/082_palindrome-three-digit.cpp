// 082. Check a three-digit palindrome
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 082_palindrome-three-digit.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 121;
    int reverse = (n % 10) * 100 + ((n / 10) % 10) * 10 + n / 100;
    cout << n << (n == reverse ? " is a palindrome" : " is not a palindrome") << endl;
    return 0;
}
