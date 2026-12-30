// 328. Sum two numbers through pointers
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 328_sum-by-pointer.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int sum(const int* a, const int* b) { return *a + *b; }

int main() {
    int a = 40, b = 2;
    cout << "Sum = " << sum(&a, &b) << endl;
    return 0;
}
