// 134. Check a spy number (digit sum equals digit product)
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 134_spy-number.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 1124, sum = 0, product = 1, temp = n;
    while (temp > 0) { sum += temp % 10; product *= temp % 10; temp /= 10; }
    cout << n << (sum == product ? " is a spy number" : " is not spy") << endl;
    return 0;
}
