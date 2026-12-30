// 329. Default argument for interest rate
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 329_default-arguments.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

double simpleInterest(double principal, double years, double rate = 8) {
    return principal * rate * years / 100;
}

int main() {
    cout << "Default rate interest = " << simpleInterest(50000, 3) << endl;
    cout << "Custom rate interest = " << simpleInterest(50000, 3, 10) << endl;
    return 0;
}
