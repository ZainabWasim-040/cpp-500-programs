// 278. Sort the characters of a string
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 278_sort-characters.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "zainab";
    sort(s.begin(), s.end());
    cout << s << endl;
    return 0;
}
