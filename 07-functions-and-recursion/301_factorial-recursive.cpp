// 301. Factorial using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 301_factorial-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

long long factorial(int n) { return n <= 1 ? 1 : n * factorial(n - 1); }

int main() {
    cout << "7! = " << factorial(7) << endl;
    return 0;
}
