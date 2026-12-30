// 215. Print an array in reverse order
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 215_reverse-print-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    for (int i = (int)a.size() - 1; i >= 0; i--) cout << a[i] << " ";
    cout << endl;
    return 0;
}
