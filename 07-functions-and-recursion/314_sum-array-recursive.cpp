// 314. Sum of an array using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 314_sum-array-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int sumArray(const vector<int>& a, int index = 0) {
    return index == (int)a.size() ? 0 : a[index] + sumArray(a, index + 1);
}

int main() {
    vector<int> a = {5, 10, 15, 20};
    cout << "Array sum = " << sumArray(a) << endl;
    return 0;
}
