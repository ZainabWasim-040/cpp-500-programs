// 491. Mini project: election vote counting
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 491_election-votes-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> votes = {"Sara", "Ali", "Sara", "Zainab", "Sara", "Ali"};
    map<string, int> count;
    for (string v : votes) count[v]++;
    string winner;
    int best = 0;
    for (auto& p : count) if (p.second > best) { best = p.second; winner = p.first; }
    cout << "Winner: " << winner << " with " << best << " votes" << endl;
    return 0;
}
