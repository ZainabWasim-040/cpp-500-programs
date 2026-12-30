// 229. Mode (most frequent element)
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 229_mode-of-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    map<int, int> freq;
    for (int x : a) freq[x]++;
    int mode = a[0], best = 0;
    for (auto& p : freq) if (p.second > best) { best = p.second; mode = p.first; }
    cout << "Mode = " << mode << " (" << best << " times)" << endl;
    return 0;
}
