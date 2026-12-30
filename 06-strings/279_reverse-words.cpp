// 279. Reverse the order of words
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 279_reverse-words.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "I love programming in C++";
    stringstream ss(s);
    vector<string> words;
    string word;
    while (ss >> word) words.push_back(word);
    for (int i = (int)words.size() - 1; i >= 0; i--) cout << words[i] << " ";
    cout << endl;
    return 0;
}
