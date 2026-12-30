// 216. Reverse an array in place
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 216_reverse-array-in-place.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    int i = 0, j = (int)a.size() - 1;
    while (i < j) swap(a[i++], a[j--]);
    for (int x : a) cout << x << " ";
    cout << endl;
    return 0;
}
