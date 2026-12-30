// 242. K-th largest element
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 242_kth-largest.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    int k = 3;
    sort(a.begin(), a.end(), greater<int>());
    cout << k << "rd largest = " << a[k - 1] << endl;
    return 0;
}
