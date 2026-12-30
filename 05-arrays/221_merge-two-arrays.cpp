// 221. Merge two arrays into one
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 221_merge-two-arrays.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {1, 3, 5}, b = {2, 4, 6, 8}, merged = a;
    merged.insert(merged.end(), b.begin(), b.end());
    for (int x : merged) cout << x << " ";
    cout << endl;
    return 0;
}
