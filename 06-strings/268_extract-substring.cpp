// 268. Extract a substring manually
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 268_extract-substring.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "Foundation University", sub;
    for (int i = 11; i < 21; i++) sub += s[i];
    cout << sub << endl;
    return 0;
}
