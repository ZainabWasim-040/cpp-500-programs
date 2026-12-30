// 285. ROT13 cipher
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 285_rot13-cipher.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "secret", result;
    for (char c : s) result += char('a' + (c - 'a' + 13) % 26);
    cout << s << " -> " << result << endl;
    return 0;
}
