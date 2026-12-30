// 233. Prefix sums of an array
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 233_prefix-sums.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    int running = 0;
    for (int x : a) { running += x; cout << running << " "; }
    cout << endl;
    return 0;
}
