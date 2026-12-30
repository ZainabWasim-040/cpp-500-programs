// 225. Bubble sort
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 225_bubble-sort.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    for (size_t i = 0; i < a.size(); i++) for (size_t j = 0; j + 1 < a.size() - i; j++) if (a[j] > a[j + 1]) swap(a[j], a[j + 1]);
    for (int x : a) cout << x << " ";
    cout << endl;
    return 0;
}
