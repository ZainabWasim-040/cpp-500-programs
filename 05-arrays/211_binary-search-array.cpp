// 211. Binary search in a sorted array
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 211_binary-search-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {3, 7, 11, 15, 19, 23, 29};
    int target = 19, low = 0, high = (int)a.size() - 1, index = -1;
    while (low <= high) { int mid = (low + high) / 2; if (a[mid] == target) { index = mid; break; } else if (a[mid] < target) low = mid + 1; else high = mid - 1; }
    cout << target << " found at index " << index << endl;
    return 0;
}
