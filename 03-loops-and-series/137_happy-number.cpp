// 137. Check a happy number
// Loop-based logic with a fixed example value.
// Compile: g++ -std=c++17 137_happy-number.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 19, temp = n;
    for (int step = 0; step < 20 && temp != 1; step++) {
        int sum = 0;
        while (temp > 0) { int d = temp % 10; sum += d * d; temp /= 10; }
        temp = sum;
    }
    cout << n << (temp == 1 ? " is a happy number" : " is not happy") << endl;
    return 0;
}
