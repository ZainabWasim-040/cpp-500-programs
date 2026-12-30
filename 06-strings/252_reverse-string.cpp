// 252. Reverse a string
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 252_reverse-string.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "programming";
    reverse(s.begin(), s.end());
    cout << s << endl;
    return 0;
}
