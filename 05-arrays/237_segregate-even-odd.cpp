// 237. Segregate even elements before odd
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 237_segregate-even-odd.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    vector<int> result;
    for (int x : a) if (x % 2 == 0) result.push_back(x);
    for (int x : a) if (x % 2 != 0) result.push_back(x);
    for (int x : result) cout << x << " ";
    cout << endl;
    return 0;
}
