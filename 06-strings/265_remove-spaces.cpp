// 265. Remove all spaces from a string
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 265_remove-spaces.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "data structures and algorithms", result;
    for (char c : s) if (c != ' ') result += c;
    cout << result << endl;
    return 0;
}
