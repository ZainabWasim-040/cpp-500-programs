// 476. iota and partial_sum
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 476_iota-partial-sum.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a(6);
    iota(a.begin(), a.end(), 1);
    vector<int> prefix(a.size());
    partial_sum(a.begin(), a.end(), prefix.begin());
    cout << "Numbers: ";
    for (int x : a) cout << x << " ";
    cout << endl << "Prefix sums: ";
    for (int x : prefix) cout << x << " ";
    cout << endl;
    return 0;
}
