// 319. String length using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 319_string-length-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int lengthOf(const string& s, int index = 0) {
    return s[index] == '\0' ? index : lengthOf(s, index + 1);
}

int main() {
    cout << "Length = " << lengthOf("engineering") << endl;
    return 0;
}
