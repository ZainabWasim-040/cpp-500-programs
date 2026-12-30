// 142. Sum 1! + 2! + 3! + ... + 7!
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 142_factorial-series-sum.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long fact = 1, sum = 0;
    for (int i = 1; i <= 7; i++) { fact *= i; sum += fact; }
    cout << "Factorial series sum = " << sum << endl;
    return 0;
}
