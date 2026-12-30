// 028. Convert Fahrenheit to Celsius
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 028_fahrenheit-to-celsius.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double f = 98.6;
    cout << f << " F = " << (f - 32) * 5 / 9 << " C" << endl;
    return 0;
}
