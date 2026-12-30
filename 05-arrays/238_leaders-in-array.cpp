// 238. Leaders in an array (greater than all to the right)
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 238_leaders-in-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {16, 17, 4, 3, 5, 2};
    int maxRight = INT_MIN;
    vector<int> leaders;
    for (int i = (int)a.size() - 1; i >= 0; i--) if (a[i] > maxRight) { leaders.push_back(a[i]); maxRight = a[i]; }
    reverse(leaders.begin(), leaders.end());
    for (int x : leaders) cout << x << " ";
    cout << endl;
    return 0;
}
