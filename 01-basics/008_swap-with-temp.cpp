// 008. Swap two values using a temporary variable
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 008_swap-with-temp.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 10, b = 20, temp = a;
    a = b; b = temp;
    cout << "a = " << a << ", b = " << b << endl;
    return 0;
}
