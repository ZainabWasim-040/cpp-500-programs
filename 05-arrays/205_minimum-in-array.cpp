// 205. Minimum element in an array
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 205_minimum-in-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    int mn = a[0];
    for (int x : a) mn = min(mn, x);
    cout << "Minimum = " << mn << endl;
    return 0;
}
