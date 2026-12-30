// 236. Move all zeros to the end
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 236_move-zeros-to-end.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {0, 5, 0, 8, 3, 0, 9};
    vector<int> result;
    for (int x : a) if (x != 0) result.push_back(x);
    while (result.size() < a.size()) result.push_back(0);
    for (int x : result) cout << x << " ";
    cout << endl;
    return 0;
}
