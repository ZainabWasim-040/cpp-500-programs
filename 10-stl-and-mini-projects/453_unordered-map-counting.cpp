// 453. Counting with unordered_map
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 453_unordered-map-counting.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> votes = {"Ali", "Sara", "Ali", "Zainab", "Sara", "Ali"};
    unordered_map<string, int> count;
    for (string v : votes) count[v]++;
    for (auto& p : count) cout << p.first << ": " << p.second << " votes" << endl;
    return 0;
}
