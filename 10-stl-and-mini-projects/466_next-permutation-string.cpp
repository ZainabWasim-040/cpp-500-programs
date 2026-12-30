// 466. Permutations of a string
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 466_next-permutation-string.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "abc";
    do { cout << s << endl; } while (next_permutation(s.begin(), s.end()));
    return 0;
}
