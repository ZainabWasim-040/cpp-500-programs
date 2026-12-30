// 150. Count prime digits in a number
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 150_prime-digit-count.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 23579, count = 0;
    while (n > 0) { int d = n % 10; if (d == 2 || d == 3 || d == 5 || d == 7) count++; n /= 10; }
    cout << "Prime digits = " << count << endl;
    return 0;
}
