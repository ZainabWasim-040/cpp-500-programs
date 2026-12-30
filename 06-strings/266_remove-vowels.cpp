// 266. Remove vowels from a string
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 266_remove-vowels.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "Computer Science", result;
    for (char c : s) if (string("aeiouAEIOU").find(c) == string::npos) result += c;
    cout << result << endl;
    return 0;
}
