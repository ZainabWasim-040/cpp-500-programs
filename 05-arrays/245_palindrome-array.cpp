// 245. Check whether an array is a palindrome
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 245_palindrome-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {1, 2, 3, 2, 1};
    bool ok = true;
    for (size_t i = 0; i < a.size() / 2; i++) if (a[i] != a[a.size() - 1 - i]) ok = false;
    cout << (ok ? "Palindrome array" : "Not a palindrome array") << endl;
    return 0;
}
