// 232. Variance and standard deviation
// Works on a fixed example array so it runs without input.
// Compile: g++ -std=c++17 232_variance-stddev.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<double> a = {10, 12, 14, 16, 18};
    double mean = accumulate(a.begin(), a.end(), 0.0) / a.size(), var = 0;
    for (double x : a) var += (x - mean) * (x - mean);
    var /= a.size();
    cout << "Variance = " << var << ", Std dev = " << sqrt(var) << endl;
    return 0;
}
