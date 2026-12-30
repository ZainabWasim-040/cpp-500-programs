// 207. Second smallest element
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 207_second-smallest.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    int smallest = INT_MAX, second = INT_MAX;
    for (int x : a) { if (x < smallest) { second = smallest; smallest = x; } else if (x < second && x != smallest) second = x; }
    cout << "Second smallest = " << second << endl;
    return 0;
}
