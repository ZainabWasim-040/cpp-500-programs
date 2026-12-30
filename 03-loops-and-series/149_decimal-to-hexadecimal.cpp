// 149. Convert decimal to hexadecimal
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 149_decimal-to-hexadecimal.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 255;
    string hex, digits = "0123456789ABCDEF";
    while (n > 0) { hex = digits[n % 16] + hex; n /= 16; }
    cout << "255 in hex = " << hex << endl;
    return 0;
}
