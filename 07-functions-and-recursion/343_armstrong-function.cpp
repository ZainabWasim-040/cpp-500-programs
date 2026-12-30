// 343. Armstrong check as a function
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 343_armstrong-function.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

bool isArmstrong(int n) {
    int temp = n, digits = 0, sum = 0;
    while (temp > 0) { digits++; temp /= 10; }
    temp = n;
    while (temp > 0) { sum += pow(temp % 10, digits); temp /= 10; }
    return sum == n;
}

int main() {
    for (int n : {153, 200, 9474}) cout << n << (isArmstrong(n) ? " Armstrong" : " not Armstrong") << endl;
    return 0;
}
