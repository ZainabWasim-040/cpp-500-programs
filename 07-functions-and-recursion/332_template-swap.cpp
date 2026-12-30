// 332. Function template for swapping
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 332_template-swap.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

template <typename T>
void swapValues(T& a, T& b) { T temp = a; a = b; b = temp; }

int main() {
    string a = "first", b = "second";
    swapValues(a, b);
    cout << a << ", " << b << endl;
    return 0;
}
