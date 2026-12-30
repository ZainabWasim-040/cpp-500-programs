// 318. Reverse a string using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 318_reverse-string-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

string reverseString(const string& s) {
    return s.size() <= 1 ? s : reverseString(s.substr(1)) + s[0];
}

int main() {
    cout << reverseString("recursion") << endl;
    return 0;
}
