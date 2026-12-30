// 493. Mini project: text analyzer
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 493_text-analyzer-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string text = "C++ is fast. C++ is powerful. Practice makes progress.";
    stringstream ss(text);
    string word;
    int words = 0;
    map<string, int> freq;
    while (ss >> word) { words++; freq[word]++; }
    cout << "Words: " << words << ", Characters: " << text.size() << endl;
    cout << "\"C++\" appears " << freq["C++"] << " times" << endl;
    return 0;
}
