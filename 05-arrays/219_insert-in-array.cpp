// 219. Insert an element at a position
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 219_insert-in-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    a.insert(a.begin() + 3, 99);
    for (int x : a) cout << x << " ";
    cout << endl;
    return 0;
}
