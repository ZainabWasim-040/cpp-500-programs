// 277. First repeating character
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 277_first-repeating.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "abca";
    set<char> seen;
    for (char c : s) { if (seen.count(c)) { cout << "First repeating = " << c << endl; break; } seen.insert(c); }
    return 0;
}
