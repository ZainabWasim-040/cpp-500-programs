// 316. Linear search using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 316_linear-search-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int search(const vector<int>& a, int target, int index = 0) {
    if (index == (int)a.size()) return -1;
    return a[index] == target ? index : search(a, target, index + 1);
}

int main() {
    vector<int> a = {4, 8, 15, 16, 23};
    cout << "16 at index " << search(a, 16) << endl;
    return 0;
}
