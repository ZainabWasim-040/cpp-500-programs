// 222. Merge two sorted arrays keeping order
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 222_merge-sorted-arrays.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {1, 4, 7}, b = {2, 3, 9}, merged;
    size_t i = 0, j = 0;
    while (i < a.size() && j < b.size()) merged.push_back(a[i] < b[j] ? a[i++] : b[j++]);
    while (i < a.size()) merged.push_back(a[i++]);
    while (j < b.size()) merged.push_back(b[j++]);
    for (int x : merged) cout << x << " ";
    cout << endl;
    return 0;
}
