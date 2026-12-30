// 302. Fibonacci number using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 302_fibonacci-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int fib(int n) { return n < 2 ? n : fib(n - 1) + fib(n - 2); }

int main() {
    cout << "fib(15) = " << fib(15) << endl;
    return 0;
}
