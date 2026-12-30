// 129. Product of digits of a number
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 129_product-of-digits.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 2345, product = 1;
    while (n > 0) { product *= n % 10; n /= 10; }
    cout << "Digit product = " << product << endl;
    return 0;
}
