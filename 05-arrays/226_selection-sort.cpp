// 226. Selection sort
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 226_selection-sort.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    for (size_t i = 0; i < a.size(); i++) { size_t m = i; for (size_t j = i + 1; j < a.size(); j++) if (a[j] < a[m]) m = j; swap(a[i], a[m]); }
    for (int x : a) cout << x << " ";
    cout << endl;
    return 0;
}
