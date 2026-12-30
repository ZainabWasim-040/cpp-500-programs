// 212. Frequency of a given element
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 212_frequency-of-element.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    int target = 8, count = 0;
    for (int x : a) if (x == target) count++;
    cout << target << " appears " << count << " times" << endl;
    return 0;
}
