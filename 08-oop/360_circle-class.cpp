// 360. Circle class with area and circumference
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 360_circle-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Circle {
    double radius;
public:
    Circle(double r) : radius(r) {}
    double area() const { return 3.14159 * radius * radius; }
    double circumference() const { return 2 * 3.14159 * radius; }
};

int main() {
    Circle c(7);
    cout << "Area = " << c.area() << ", Circumference = " << c.circumference() << endl;
    return 0;
}
