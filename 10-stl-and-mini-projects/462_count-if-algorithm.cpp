// 462. Count passing marks with count_if
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 462_count-if-algorithm.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> marks = {35, 67, 89, 42, 90, 28};
    int passed = count_if(marks.begin(), marks.end(), [](int m) { return m >= 40; });
    cout << passed << " of " << marks.size() << " students passed" << endl;
    return 0;
}
