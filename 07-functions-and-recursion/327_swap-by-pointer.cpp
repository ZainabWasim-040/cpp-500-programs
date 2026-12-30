// 327. Swap using pointers
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 327_swap-by-pointer.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

void swapValues(int* a, int* b) { int temp = *a; *a = *b; *b = temp; }

int main() {
    int a = 3, b = 8;
    swapValues(&a, &b);
    cout << "a = " << a << ", b = " << b << endl;
    return 0;
}
