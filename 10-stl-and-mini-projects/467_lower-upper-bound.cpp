// 467. lower_bound and upper_bound
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 467_lower-upper-bound.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {10, 20, 20, 20, 30, 40};
    cout << "First 20 at index " << lower_bound(a.begin(), a.end(), 20) - a.begin() << endl;
    cout << "After last 20 at index " << upper_bound(a.begin(), a.end(), 20) - a.begin() << endl;
    cout << "Count of 20 = " << count(a.begin(), a.end(), 20) << endl;
    return 0;
}
