// 209. Count positive, negative and zero elements
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 209_count-positive-negative.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> a = {4, -2, 0, 9, -7, 0, 3};
    int pos = 0, neg = 0, zero = 0;
    for (int x : a) { if (x > 0) pos++; else if (x < 0) neg++; else zero++; }
    cout << "Positive = " << pos << ", Negative = " << neg << ", Zero = " << zero << endl;
    return 0;
}
