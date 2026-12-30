// 206. Second largest element
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 206_second-largest.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    int largest = INT_MIN, second = INT_MIN;
    for (int x : a) { if (x > largest) { second = largest; largest = x; } else if (x > second && x != largest) second = x; }
    cout << "Second largest = " << second << endl;
    return 0;
}
