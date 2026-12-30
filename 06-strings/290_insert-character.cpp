// 290. Insert a character at a position
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 290_insert-character.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "progamming";
    s.insert(s.begin() + 4, 'r');
    cout << s << endl;
    return 0;
}
