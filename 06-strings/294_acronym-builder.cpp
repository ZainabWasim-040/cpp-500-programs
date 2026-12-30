// 294. Build an acronym from a phrase
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 294_acronym-builder.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "artificial intelligence machine learning";
    stringstream ss(s);
    string word;
    while (ss >> word) cout << char(toupper(word[0]));
    cout << endl;
    return 0;
}
