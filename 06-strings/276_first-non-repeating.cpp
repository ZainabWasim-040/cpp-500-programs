// 276. First non-repeating character
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 276_first-non-repeating.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "aabbcde";
    map<char, int> freq;
    for (char c : s) freq[c]++;
    for (char c : s) if (freq[c] == 1) { cout << "First non-repeating = " << c << endl; break; }
    return 0;
}
