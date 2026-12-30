// 344. Perfect number check as a function
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 344_perfect-number-function.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

bool isPerfect(int n) {
    int sum = 0;
    for (int i = 1; i < n; i++) if (n % i == 0) sum += i;
    return sum == n;
}

int main() {
    for (int n : {6, 12, 28, 100}) cout << n << (isPerfect(n) ? " perfect" : " not perfect") << endl;
    return 0;
}
