// 310. Count digits using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 310_count-digits-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int countDigits(int n) { return n < 10 ? 1 : 1 + countDigits(n / 10); }

int main() {
    cout << "Digits in 20261230 = " << countDigits(20261230) << endl;
    return 0;
}
