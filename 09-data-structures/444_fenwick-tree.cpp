// 444. Fenwick tree prefix sums
// Implemented from scratch with fixed example data.
// Compile: g++ -std=c++17 444_fenwick-tree.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Fenwick {
    vector<int> bit;
public:
    Fenwick(int n) : bit(n + 1, 0) {}
    void add(int index, int delta) { for (index++; index < (int)bit.size(); index += index & -index) bit[index] += delta; }
    int prefixSum(int index) const { int sum = 0; for (index++; index > 0; index -= index & -index) sum += bit[index]; return sum; }
};

int main() {
    Fenwick fw(6);
    vector<int> a = {1, 3, 5, 7, 9, 11};
    for (int i = 0; i < 6; i++) fw.add(i, a[i]);
    cout << "Prefix sum up to index 3 = " << fw.prefixSum(3) << endl;
    cout << "Range sum 2..5 = " << fw.prefixSum(5) - fw.prefixSum(1) << endl;
    return 0;
}
