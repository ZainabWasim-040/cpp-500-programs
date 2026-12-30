// 308. Digit sum using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 308_digit-sum-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int digitSum(int n) { return n == 0 ? 0 : n % 10 + digitSum(n / 10); }

int main() {
    cout << "Digit sum of 9876 = " << digitSum(9876) << endl;
    return 0;
}
