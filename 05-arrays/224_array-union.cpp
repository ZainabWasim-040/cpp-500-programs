// 224. Union of two arrays
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 224_array-union.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {1, 2, 3, 4}, b = {3, 4, 5, 6};
    set<int> uni(a.begin(), a.end());
    uni.insert(b.begin(), b.end());
    for (int x : uni) cout << x << " ";
    cout << endl;
    return 0;
}
