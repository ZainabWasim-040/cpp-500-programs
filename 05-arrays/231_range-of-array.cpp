// 231. Range (max - min) of an array
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 231_range-of-array.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {12, 5, 8, 5, 21, 8, 3, 16};
    cout << "Range = " << *max_element(a.begin(), a.end()) - *min_element(a.begin(), a.end()) << endl;
    return 0;
}
