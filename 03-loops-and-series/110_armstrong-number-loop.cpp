// 110. Armstrong number check with a loop
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 110_armstrong-number-loop.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 9474, temp = n, digits = 0, sum = 0;
    while (temp > 0) { digits++; temp /= 10; }
    temp = n;
    while (temp > 0) { sum += pow(temp % 10, digits); temp /= 10; }
    cout << n << (sum == n ? " is Armstrong" : " is not Armstrong") << endl;
    return 0;
}
