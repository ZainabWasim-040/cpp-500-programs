// 258. Convert a string to lowercase
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 258_to-lowercase.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "HELLO WORLD";
    for (char& c : s) c = tolower(c);
    cout << s << endl;
    return 0;
}
