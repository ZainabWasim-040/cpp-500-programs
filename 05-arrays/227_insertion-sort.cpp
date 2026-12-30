// 227. Insertion sort
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 227_insertion-sort.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    for (size_t i = 1; i < a.size(); i++) { int key = a[i]; int j = (int)i - 1; while (j >= 0 && a[j] > key) { a[j + 1] = a[j]; j--; } a[j + 1] = key; }
    for (int x : a) cout << x << " ";
    cout << endl;
    return 0;
}
