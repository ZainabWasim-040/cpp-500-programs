// 106. Reverse the digits of a number
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 106_reverse-a-number.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 12345, rev = 0;
    while (n > 0) { rev = rev * 10 + n % 10; n /= 10; }
    cout << "Reversed = " << rev << endl;
    return 0;
}
