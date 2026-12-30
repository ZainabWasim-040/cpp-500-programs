// 273. Check whether two strings are anagrams
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 273_anagram-check.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string a = "listen", b = "silent";
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    cout << (a == b ? "Anagrams" : "Not anagrams") << endl;
    return 0;
}
