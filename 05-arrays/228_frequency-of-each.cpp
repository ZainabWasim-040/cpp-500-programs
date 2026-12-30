// 228. Frequency of every element
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 228_frequency-of-each.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    map<int, int> freq;
    for (int x : a) freq[x]++;
    for (auto& p : freq) cout << p.first << " appears " << p.second << " times" << endl;
    return 0;
}
