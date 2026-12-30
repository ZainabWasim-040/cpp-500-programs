// 210. Linear search in an array
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 210_linear-search.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    int target = 21, index = -1;
    for (int i = 0; i < (int)a.size(); i++) if (a[i] == target) index = i;
    cout << target << (index >= 0 ? " found at index " : " not found") << (index >= 0 ? to_string(index) : "") << endl;
    return 0;
}
