// 267. Replace every occurrence of a character
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 267_replace-character.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "banana";
    replace(s.begin(), s.end(), 'a', 'o');
    cout << s << endl;
    return 0;
}
