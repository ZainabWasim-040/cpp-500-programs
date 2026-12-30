// 468. Set intersection, union and difference
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 468_set-operations-algorithms.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {1, 2, 3, 4, 5}, b = {3, 4, 5, 6, 7}, result;
    set_intersection(a.begin(), a.end(), b.begin(), b.end(), back_inserter(result));
    cout << "Intersection: ";
    for (int x : result) cout << x << " ";
    result.clear();
    set_union(a.begin(), a.end(), b.begin(), b.end(), back_inserter(result));
    cout << endl << "Union: ";
    for (int x : result) cout << x << " ";
    cout << endl;
    return 0;
}
