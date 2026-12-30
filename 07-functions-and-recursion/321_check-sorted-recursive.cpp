// 321. Check sorted array using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 321_check-sorted-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

bool isSorted(const vector<int>& a, int index = 0) {
    if (index >= (int)a.size() - 1) return true;
    return a[index] <= a[index + 1] && isSorted(a, index + 1);
}

int main() {
    vector<int> a = {2, 5, 9, 14, 20};
    cout << (isSorted(a) ? "Sorted" : "Not sorted") << endl;
    return 0;
}
