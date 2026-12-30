// 364. Complex numbers: multiplication
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 364_complex-multiply.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Complex {
    double real, imag;
public:
    Complex(double r, double i) : real(r), imag(i) {}
    Complex operator*(const Complex& o) const {
        return Complex(real * o.real - imag * o.imag, real * o.imag + imag * o.real);
    }
    void display() const { cout << real << " + " << imag << "i" << endl; }
};

int main() {
    Complex a(3, 4), b(1, 2);
    (a * b).display();
    return 0;
}
