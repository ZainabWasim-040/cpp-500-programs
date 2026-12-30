// 288. Trim leading and trailing spaces
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 288_trim-string.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "   hello world   ";
    size_t first = s.find_first_not_of(' '), last = s.find_last_not_of(' ');
    cout << "[" << s.substr(first, last - first + 1) << "]" << endl;
    return 0;
}
