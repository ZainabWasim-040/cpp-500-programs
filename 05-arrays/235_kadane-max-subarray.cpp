// 235. Maximum subarray sum (Kadane's algorithm)
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 235_kadane-max-subarray.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int best = a[0], current = a[0];
    for (size_t i = 1; i < a.size(); i++) { current = max(a[i], current + a[i]); best = max(best, current); }
    cout << "Maximum subarray sum = " << best << endl;
    return 0;
}
