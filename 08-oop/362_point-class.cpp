// 362. Point class with distance from origin
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 362_point-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Point {
    double x, y;
public:
    Point(double a, double b) : x(a), y(b) {}
    double distanceFromOrigin() const { return sqrt(x * x + y * y); }
    void display() const { cout << "(" << x << ", " << y << ")" << endl; }
};

int main() {
    Point p(3, 4);
    p.display();
    cout << "Distance from origin = " << p.distanceFromOrigin() << endl;
    return 0;
}
