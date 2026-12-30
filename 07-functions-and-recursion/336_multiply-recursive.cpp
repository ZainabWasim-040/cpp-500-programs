// 336. Multiplication using recursive addition
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 336_multiply-recursive.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int multiply(int a, int b) { return b == 0 ? 0 : a + multiply(a, b - 1); }

int main() {
    cout << "13 x 7 = " << multiply(13, 7) << endl;
    return 0;
}
