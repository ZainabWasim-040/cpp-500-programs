// 331. Function template for maximum
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 331_template-maximum.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

template <typename T>
T maximum(T a, T b) { return a > b ? a : b; }

int main() {
    cout << maximum(18, 29) << endl;
    cout << maximum(4.5, 4.75) << endl;
    cout << maximum(string("apple"), string("banana")) << endl;
    return 0;
}
