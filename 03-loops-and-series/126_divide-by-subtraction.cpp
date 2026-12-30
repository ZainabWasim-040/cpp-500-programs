// 126. Division by repeated subtraction
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 126_divide-by-subtraction.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 47, b = 5, quotient = 0;
    while (a >= b) { a -= b; quotient++; }
    cout << "Quotient = " << quotient << ", Remainder = " << a << endl;
    return 0;
}
