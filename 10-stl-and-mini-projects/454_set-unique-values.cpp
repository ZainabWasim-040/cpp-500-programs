// 454. Unique values with set
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 454_set-unique-values.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {5, 3, 5, 8, 3, 9, 8};
    set<int> unique(a.begin(), a.end());
    for (int x : unique) cout << x << " ";
    cout << endl;
    return 0;
}
