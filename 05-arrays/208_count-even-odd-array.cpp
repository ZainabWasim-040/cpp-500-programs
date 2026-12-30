// 208. Count even and odd elements
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 208_count-even-odd-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    int even = 0, odd = 0;
    for (int x : a) (x % 2 == 0 ? even : odd)++;
    cout << "Even = " << even << ", Odd = " << odd << endl;
    return 0;
}
