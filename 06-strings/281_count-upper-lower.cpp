// 281. Count uppercase and lowercase letters
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 281_count-upper-lower.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "Foundation University Islamabad";
    int upper = 0, lower = 0;
    for (char c : s) { if (isupper(c)) upper++; else if (islower(c)) lower++; }
    cout << "Uppercase = " << upper << ", Lowercase = " << lower << endl;
    return 0;
}
