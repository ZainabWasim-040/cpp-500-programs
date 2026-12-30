// 203. Average of array elements
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 203_average-of-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    double sum = 0;
    for (int x : a) sum += x;
    cout << "Average = " << sum / a.size() << endl;
    return 0;
}
