// 103. Sum of odd numbers up to n
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 103_sum-odd-numbers.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 30, sum = 0;
    for (int i = 1; i <= n; i += 2) sum += i;
    cout << "Sum of odds = " << sum << endl;
    return 0;
}
