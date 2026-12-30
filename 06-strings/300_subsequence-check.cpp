// 300. Check whether a string is a subsequence of another
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 300_subsequence-check.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string text = "programming", pattern = "pgm";
    size_t i = 0;
    for (char c : text) if (i < pattern.size() && c == pattern[i]) i++;
    cout << (i == pattern.size() ? "Subsequence" : "Not a subsequence") << endl;
    return 0;
}
