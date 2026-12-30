// 465. Minimum and maximum with minmax_element
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 465_minmax-element.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {42, 7, 19, 73, 5, 58};
    auto result = minmax_element(a.begin(), a.end());
    cout << "Min = " << *result.first << ", Max = " << *result.second << endl;
    return 0;
}
