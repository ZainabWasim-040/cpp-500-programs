// 234. Find a pair with a target sum
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 234_pair-with-target-sum.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    int target = 29;
    for (size_t i = 0; i < a.size(); i++) for (size_t j = i + 1; j < a.size(); j++) if (a[i] + a[j] == target) cout << a[i] << " + " << a[j] << " = " << target << endl;
    return 0;
}
