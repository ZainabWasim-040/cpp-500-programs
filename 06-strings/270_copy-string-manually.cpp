// 270. Copy a string character by character
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 270_copy-string-manually.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string source = "original", copy;
    for (char c : source) copy += c;
    cout << "Copy = " << copy << endl;
    return 0;
}
