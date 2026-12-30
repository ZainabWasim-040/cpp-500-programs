// 223. Intersection of two arrays
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 223_array-intersection.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {1, 2, 3, 4, 5}, b = {3, 5, 7, 9};
    cout << "Common: ";
    for (int x : a) if (find(b.begin(), b.end(), x) != b.end()) cout << x << " ";
    cout << endl;
    return 0;
}
