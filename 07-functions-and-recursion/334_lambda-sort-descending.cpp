// 334. Sort descending with a lambda
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 334_lambda-sort-descending.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 21, 8, 16};
    sort(a.begin(), a.end(), [](int x, int y) { return x > y; });
    for (int x : a) cout << x << " ";
    cout << endl;
    return 0;
}
