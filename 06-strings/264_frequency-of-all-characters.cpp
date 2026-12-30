// 264. Frequency of every character
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 264_frequency-of-all-characters.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "banana";
    map<char, int> freq;
    for (char c : s) freq[c]++;
    for (auto& p : freq) cout << p.first << ": " << p.second << endl;
    return 0;
}
