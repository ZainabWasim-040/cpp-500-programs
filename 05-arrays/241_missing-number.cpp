// 241. Missing number from 1 to n
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 241_missing-number.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {1, 2, 4, 5, 6};
    int n = a.size() + 1;
    int expected = n * (n + 1) / 2, actual = accumulate(a.begin(), a.end(), 0);
    cout << "Missing number = " << expected - actual << endl;
    return 0;
}
