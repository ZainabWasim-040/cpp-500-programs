// 363. Complex numbers: addition
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 363_complex-add.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Complex {
    double real, imag;
public:
    Complex(double r, double i) : real(r), imag(i) {}
    Complex operator+(const Complex& other) const { return Complex(real + other.real, imag + other.imag); }
    void display() const { cout << real << " + " << imag << "i" << endl; }
};

int main() {
    Complex a(3, 4), b(1, 2);
    Complex sum = a + b;
    sum.display();
    return 0;
}
