// 253. Check a palindrome string
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 253_palindrome-string.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "madam";
    string reversed = s;
    reverse(reversed.begin(), reversed.end());
    cout << s << (s == reversed ? " is a palindrome" : " is not a palindrome") << endl;
    return 0;
}
