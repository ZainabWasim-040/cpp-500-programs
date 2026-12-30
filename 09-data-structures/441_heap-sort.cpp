// 441. Heap sort
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 441_heap-sort.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 21, 8, 16, 3};
    make_heap(a.begin(), a.end());
    sort_heap(a.begin(), a.end());
    for (int x : a) cout << x << " ";
    cout << endl;
    return 0;
}
