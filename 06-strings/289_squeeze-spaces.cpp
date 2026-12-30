// 289. Replace multiple spaces with a single space
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 289_squeeze-spaces.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "too    many     spaces", result;
    bool previousSpace = false;
    for (char c : s) { if (c == ' ') { if (!previousSpace) result += c; previousSpace = true; } else { result += c; previousSpace = false; } }
    cout << result << endl;
    return 0;
}
