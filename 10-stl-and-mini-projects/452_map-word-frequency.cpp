// 452. Word frequency with map
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 452_map-word-frequency.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string text = "the cat and the dog and the bird";
    stringstream ss(text);
    map<string, int> freq;
    string word;
    while (ss >> word) freq[word]++;
    for (auto& p : freq) cout << p.first << ": " << p.second << endl;
    return 0;
}
