// 275. Remove duplicate characters keeping first occurrence
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 275_remove-duplicate-characters.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "programming", result;
    for (char c : s) if (result.find(c) == string::npos) result += c;
    cout << result << endl;
    return 0;
}
