// 284. Caesar cipher with a shift of 3
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 284_caesar-cipher.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "hello", result;
    for (char c : s) result += char('a' + (c - 'a' + 3) % 26);
    cout << s << " -> " << result << endl;
    return 0;
}
