// 256. Count digits, spaces and special characters
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 256_count-digits-spaces-special.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "Room 404, Block B!";
    int digits = 0, spaces = 0, special = 0;
    for (char c : s) { if (isdigit(c)) digits++; else if (c == ' ') spaces++; else if (!isalpha(c)) special++; }
    cout << "Digits = " << digits << ", Spaces = " << spaces << ", Special = " << special << endl;
    return 0;
}
