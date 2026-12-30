// 463. Square every element with transform
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 463_transform-squares.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {1, 2, 3, 4, 5}, squares(a.size());
    transform(a.begin(), a.end(), squares.begin(), [](int x) { return x * x; });
    for (int x : squares) cout << x << " ";
    cout << endl;
    return 0;
}
