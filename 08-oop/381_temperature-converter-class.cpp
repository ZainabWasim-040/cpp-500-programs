// 381. Temperature converter class
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 381_temperature-converter-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Temperature {
    double celsius;
public:
    Temperature(double c) : celsius(c) {}
    double fahrenheit() const { return celsius * 9 / 5 + 32; }
    double kelvin() const { return celsius + 273.15; }
};

int main() {
    Temperature t(37);
    cout << "37 C = " << t.fahrenheit() << " F = " << t.kelvin() << " K" << endl;
    return 0;
}
