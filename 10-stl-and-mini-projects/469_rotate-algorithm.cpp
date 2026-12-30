// 469. Rotate with std::rotate
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 469_rotate-algorithm.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {1, 2, 3, 4, 5, 6};
    rotate(a.begin(), a.begin() + 2, a.end());
    for (int x : a) cout << x << " ";
    cout << endl;
    return 0;
}
