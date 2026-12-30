// 361. Triangle class with Heron area
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 361_triangle-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Triangle {
    double a, b, c;
public:
    Triangle(double x, double y, double z) : a(x), b(y), c(z) {}
    double perimeter() const { return a + b + c; }
    double area() const { double s = perimeter() / 2; return sqrt(s * (s - a) * (s - b) * (s - c)); }
};

int main() {
    Triangle t(5, 6, 7);
    cout << "Perimeter = " << t.perimeter() << ", Area = " << t.area() << endl;
    return 0;
}
