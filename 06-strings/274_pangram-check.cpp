// 274. Check whether a sentence is a pangram
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 274_pangram-check.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "The quick brown fox jumps over the lazy dog";
    set<char> letters;
    for (char c : s) if (isalpha(c)) letters.insert(tolower(c));
    cout << (letters.size() == 26 ? "Pangram" : "Not a pangram") << endl;
    return 0;
}
