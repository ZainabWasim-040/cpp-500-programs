// 325. Swap using reference parameters
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 325_swap-by-reference.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

void swapValues(int& a, int& b) { int temp = a; a = b; b = temp; }

int main() {
    int a = 10, b = 20;
    swapValues(a, b);
    cout << "a = " << a << ", b = " << b << endl;
    return 0;
}
