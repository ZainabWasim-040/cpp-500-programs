// 298. Run-length encoding of a string
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 298_run-length-encoding.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "aaabbbccdaa";
    for (size_t i = 0; i < s.size();) { size_t j = i; while (j < s.size() && s[j] == s[i]) j++; cout << s[i] << (j - i); i = j; }
    cout << endl;
    return 0;
}
