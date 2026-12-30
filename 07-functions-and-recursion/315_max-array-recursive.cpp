// 315. Maximum of an array using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 315_max-array-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int maxArray(const vector<int>& a, int index = 0) {
    if (index == (int)a.size() - 1) return a[index];
    return max(a[index], maxArray(a, index + 1));
}

int main() {
    vector<int> a = {12, 45, 7, 89, 23};
    cout << "Maximum = " << maxArray(a) << endl;
    return 0;
}
