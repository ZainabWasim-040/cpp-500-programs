// 287. Check whether a string is fully numeric
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 287_numeric-string-check.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "2026";
    bool ok = !s.empty();
    for (char c : s) if (!isdigit(c)) ok = false;
    cout << s << (ok ? " is numeric" : " is not numeric") << endl;
    return 0;
}
