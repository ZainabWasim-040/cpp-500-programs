// 262. Find the shortest word in a sentence
// Works on a fixed example string so it runs without input.
// Compile: g++ -std=c++17 262_shortest-word.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = "Computer engineering students build intelligent systems";
    stringstream ss(s);
    string word, shortest;
    bool first = true;
    while (ss >> word) { if (first || word.size() < shortest.size()) shortest = word; first = false; }
    cout << "Shortest word = " << shortest << endl;
    return 0;
}
