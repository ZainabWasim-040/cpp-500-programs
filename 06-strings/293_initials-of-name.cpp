// 293. Initials of a full name
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 293_initials-of-name.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "Zainab Wasim Khan";
    stringstream ss(s);
    string word;
    while (ss >> word) cout << word[0] << ". ";
    cout << endl;
    return 0;
}
