// 240. Majority element (more than half)
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 240_majority-element.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {3, 3, 4, 2, 3, 3, 5};
    map<int, int> freq;
    for (int x : a) freq[x]++;
    for (auto& p : freq) if (p.second > (int)a.size() / 2) cout << "Majority = " << p.first << endl;
    return 0;
}
