// 271. Find a substring and its position
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 271_find-substring.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "explainable AI models", target = "AI";
    size_t pos = s.find(target);
    cout << "\"" << target << "\" found at position " << pos << endl;
    return 0;
}
