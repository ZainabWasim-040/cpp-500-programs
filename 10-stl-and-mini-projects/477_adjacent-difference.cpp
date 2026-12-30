// 477. Adjacent differences
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 477_adjacent-difference.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {10, 15, 25, 28, 40}, diff(a.size());
    adjacent_difference(a.begin(), a.end(), diff.begin());
    for (int x : diff) cout << x << " ";
    cout << endl;
    return 0;
}
