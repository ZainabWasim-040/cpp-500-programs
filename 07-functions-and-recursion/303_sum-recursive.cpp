// 303. Sum 1..n using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 303_sum-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int sumTo(int n) { return n == 0 ? 0 : n + sumTo(n - 1); }

int main() {
    cout << "Sum 1..20 = " << sumTo(20) << endl;
    return 0;
}
