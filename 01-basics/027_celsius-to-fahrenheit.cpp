// 027. Convert Celsius to Fahrenheit
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 027_celsius-to-fahrenheit.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double c = 37;
    cout << c << " C = " << c * 9 / 5 + 32 << " F" << endl;
    return 0;
}
