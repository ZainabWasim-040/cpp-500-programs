// 204. Maximum element in an array
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 204_maximum-in-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    int mx = a[0];
    for (int x : a) mx = max(mx, x);
    cout << "Maximum = " << mx << endl;
    return 0;
}
