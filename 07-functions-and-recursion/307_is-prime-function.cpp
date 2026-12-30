// 307. Prime check as a reusable function
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 307_is-prime-function.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) if (n % i == 0) return false;
    return true;
}

int main() {
    for (int n : {7, 10, 13, 21, 29}) cout << n << (isPrime(n) ? " prime" : " not prime") << endl;
    return 0;
}
