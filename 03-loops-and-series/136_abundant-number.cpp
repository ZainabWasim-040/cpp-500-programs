// 136. Check an abundant number
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 136_abundant-number.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 12, sum = 0;
    for (int i = 1; i < n; i++) if (n % i == 0) sum += i;
    cout << n << (sum > n ? " is abundant" : " is not abundant") << endl;
    return 0;
}
