// 117. Sum of an arithmetic series
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 117_arithmetic-series-sum.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int first = 5, diff = 4, terms = 10, sum = 0, term = first;
    for (int i = 0; i < terms; i++) { sum += term; term += diff; }
    cout << "Series sum = " << sum << endl;
    return 0;
}
