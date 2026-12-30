// 263. Frequency of a character in a string
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 263_frequency-of-character.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "programming";
    char target = 'g';
    cout << target << " appears " << count(s.begin(), s.end(), target) << " times" << endl;
    return 0;
}
