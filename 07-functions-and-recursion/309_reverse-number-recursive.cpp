// 309. Reverse a number using recursion
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 309_reverse-number-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int reverseNumber(int n, int rev = 0) { return n == 0 ? rev : reverseNumber(n / 10, rev * 10 + n % 10); }

int main() {
    cout << "Reverse of 12345 = " << reverseNumber(12345) << endl;
    return 0;
}
