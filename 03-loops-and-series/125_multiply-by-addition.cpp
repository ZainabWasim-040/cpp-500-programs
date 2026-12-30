// 125. Multiplication by repeated addition
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 125_multiply-by-addition.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 13, b = 7, result = 0;
    for (int i = 0; i < b; i++) result += a;
    cout << a << " x " << b << " = " << result << endl;
    return 0;
}
