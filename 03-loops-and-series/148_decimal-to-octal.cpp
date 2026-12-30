// 148. Convert decimal to octal
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 148_decimal-to-octal.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 156;
    string octal;
    while (n > 0) { octal = char('0' + n % 8) + octal; n /= 8; }
    cout << "156 in octal = " << octal << endl;
    return 0;
}
