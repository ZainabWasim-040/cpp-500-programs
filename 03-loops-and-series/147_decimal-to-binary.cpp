// 147. Convert decimal to binary
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 147_decimal-to-binary.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 45;
    string binary;
    while (n > 0) { binary = char('0' + n % 2) + binary; n /= 2; }
    cout << "45 in binary = " << binary << endl;
    return 0;
}
