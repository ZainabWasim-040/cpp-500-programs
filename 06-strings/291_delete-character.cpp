// 291. Delete a character at a position
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 291_delete-character.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "progrramming";
    s.erase(s.begin() + 5);
    cout << s << endl;
    return 0;
}
