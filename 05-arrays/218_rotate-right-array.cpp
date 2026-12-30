// 218. Rotate an array right by two positions
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 218_rotate-right-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    int k = 2;
    rotate(a.rbegin(), a.rbegin() + k, a.rend());
    for (int x : a) cout << x << " ";
    cout << endl;
    return 0;
}
