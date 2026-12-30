// 297. Longest common prefix of two strings
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 297_longest-common-prefix.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string a = "programming", b = "programmer", prefix;
    for (size_t i = 0; i < min(a.size(), b.size()) && a[i] == b[i]; i++) prefix += a[i];
    cout << "Common prefix = " << prefix << endl;
    return 0;
}
