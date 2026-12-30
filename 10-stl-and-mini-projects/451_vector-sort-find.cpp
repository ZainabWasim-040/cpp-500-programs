// 451. Sort a vector and find an element
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 451_vector-sort-find.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {42, 7, 19, 73, 5};
    sort(a.begin(), a.end());
    for (int x : a) cout << x << " ";
    cout << endl;
    cout << "19 found: " << (binary_search(a.begin(), a.end(), 19) ? "yes" : "no") << endl;
    return 0;
}
