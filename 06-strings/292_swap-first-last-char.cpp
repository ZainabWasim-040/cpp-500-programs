// 292. Swap first and last characters
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 292_swap-first-last-char.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "computer";
    swap(s.front(), s.back());
    cout << s << endl;
    return 0;
}
