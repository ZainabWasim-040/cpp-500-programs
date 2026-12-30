// 257. Convert a string to uppercase
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 257_to-uppercase.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "hello world";
    for (char& c : s) c = toupper(c);
    cout << s << endl;
    return 0;
}
