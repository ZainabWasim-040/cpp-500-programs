// 135. Check a Harshad number
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 135_harshad-number.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 84, sum = 0, temp = n;
    while (temp > 0) { sum += temp % 10; temp /= 10; }
    cout << n << (n % sum == 0 ? " is Harshad" : " is not Harshad") << endl;
    return 0;
}
