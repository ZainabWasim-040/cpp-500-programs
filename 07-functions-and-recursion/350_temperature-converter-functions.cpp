// 350. Temperature conversion functions
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 350_temperature-converter-functions.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

double toFahrenheit(double c) { return c * 9 / 5 + 32; }
double toCelsius(double f) { return (f - 32) * 5 / 9; }

int main() {
    cout << "37 C = " << toFahrenheit(37) << " F" << endl;
    cout << "98.6 F = " << toCelsius(98.6) << " C" << endl;
    return 0;
}
