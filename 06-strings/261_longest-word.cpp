// 261. Find the longest word in a sentence
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 261_longest-word.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "Computer engineering students build intelligent systems";
    stringstream ss(s);
    string word, longest;
    while (ss >> word) if (word.size() > longest.size()) longest = word;
    cout << "Longest word = " << longest << endl;
    return 0;
}
