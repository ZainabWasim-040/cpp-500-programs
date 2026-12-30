// 282. Extract digits from a string
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 282_extract-digits.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "Order1234Total567", digits;
    for (char c : s) if (isdigit(c)) digits += c;
    cout << digits << endl;
    return 0;
}
