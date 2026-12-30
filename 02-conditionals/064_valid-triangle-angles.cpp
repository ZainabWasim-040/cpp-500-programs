// 064. Check triangle validity from its angles
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 064_valid-triangle-angles.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 60, b = 70, c = 50;
    cout << (a + b + c == 180 && a > 0 && b > 0 && c > 0 ? "Valid triangle" : "Invalid triangle") << endl;
    return 0;
}
