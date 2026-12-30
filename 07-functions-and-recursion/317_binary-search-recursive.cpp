// 317. Binary search using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 317_binary-search-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int binarySearch(const vector<int>& a, int target, int low, int high) {
    if (low > high) return -1;
    int mid = (low + high) / 2;
    if (a[mid] == target) return mid;
    return a[mid] < target ? binarySearch(a, target, mid + 1, high) : binarySearch(a, target, low, mid - 1);
}

int main() {
    vector<int> a = {3, 7, 11, 15, 19, 23};
    cout << "19 at index " << binarySearch(a, 19, 0, (int)a.size() - 1) << endl;
    return 0;
}
