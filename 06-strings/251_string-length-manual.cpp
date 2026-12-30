// 251. Length of a string without length()
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 251_string-length-manual.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "Computer Engineering";
    int count = 0;
    for (char c : s) { (void)c; count++; }
    cout << "\"" << s << "\" has " << count << " characters" << endl;
    return 0;
}
