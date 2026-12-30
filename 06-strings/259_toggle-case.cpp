// 259. Toggle the case of every letter
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 259_toggle-case.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "HeLLo Cpp";
    for (char& c : s) c = isupper(c) ? tolower(c) : toupper(c);
    cout << s << endl;
    return 0;
}
