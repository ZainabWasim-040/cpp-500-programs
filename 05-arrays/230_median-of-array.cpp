// 230. Median of an array
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 230_median-of-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {9, 3, 7, 1, 8, 5};
    sort(a.begin(), a.end());
    int n = a.size();
    double median = n % 2 ? a[n / 2] : (a[n / 2 - 1] + a[n / 2]) / 2.0;
    cout << "Median = " << median << endl;
    return 0;
}
