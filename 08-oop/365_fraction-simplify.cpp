// 365. Fraction class that simplifies itself
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 365_fraction-simplify.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Fraction {
    int numerator, denominator;
public:
    Fraction(int n, int d) : numerator(n), denominator(d) {
        int g = gcd(abs(numerator), abs(denominator));
        numerator /= g; denominator /= g;
    }
    void display() const { cout << numerator << "/" << denominator << endl; }
};

int main() {
    Fraction f(12, 18);
    f.display();
    return 0;
}
