// 345. Print primes in a range using a helper
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 345_primes-in-range-function.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) if (n % i == 0) return false;
    return true;
}
void printPrimes(int low, int high) {
    for (int n = low; n <= high; n++) if (isPrime(n)) cout << n << " ";
    cout << endl;
}

int main() {
    printPrimes(10, 50);
    return 0;
}
