// 239. Equilibrium index of an array
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 239_equilibrium-index.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {1, 3, 5, 2, 2};
    int total = accumulate(a.begin(), a.end(), 0), left = 0, answer = -1;
    for (int i = 0; i < (int)a.size(); i++) { if (left == total - left - a[i]) answer = i; left += a[i]; }
    cout << "Equilibrium index = " << answer << endl;
    return 0;
}
