// 244. Check whether an array is sorted ascending
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 244_check-sorted-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {3, 7, 11, 15, 19, 23, 29};
    bool sorted = true;
    for (size_t i = 1; i < a.size(); i++) if (a[i] < a[i - 1]) sorted = false;
    cout << (sorted ? "Sorted ascending" : "Not sorted") << endl;
    return 0;
}
