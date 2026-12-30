// 371. Abstract Shape with Circle and Square
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 371_shape-abstract-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Shape {
public:
    virtual double area() const = 0;
    virtual ~Shape() = default;
};
class CircleShape : public Shape {
    double r;
public:
    CircleShape(double radius) : r(radius) {}
    double area() const override { return 3.14159 * r * r; }
};
class SquareShape : public Shape {
    double side;
public:
    SquareShape(double s) : side(s) {}
    double area() const override { return side * side; }
};

int main() {
    CircleShape c(7);
    SquareShape s(9);
    cout << "Circle area = " << c.area() << endl;
    cout << "Square area = " << s.area() << endl;
    return 0;
}
