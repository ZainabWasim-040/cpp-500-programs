// 286. Check whether a string is binary
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 286_binary-string-check.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "101101";
    bool ok = true;
    for (char c : s) if (c != '0' && c != '1') ok = false;
    cout << s << (ok ? " is binary" : " is not binary") << endl;
    return 0;
}
