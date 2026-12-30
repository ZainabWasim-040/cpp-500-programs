// 111. Print prime numbers up to n
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 111_primes-up-to-n.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 50;
    for (int i = 2; i <= n; i++) {
        bool prime = true;
        for (int j = 2; j * j <= i; j++) if (i % j == 0) prime = false;
        if (prime) cout << i << " ";
    }
    cout << endl;
    return 0;
}
