// 053. Largest of two numbers
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 053_largest-of-two.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 45, b = 72;
    cout << "Largest = " << max(a, b) << endl;
    return 0;
}
