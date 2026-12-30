// 085. Absolute value without using abs()
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 085_absolute-value.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = -35;
    cout << "Absolute value = " << (n < 0 ? -n : n) << endl;
    return 0;
}
