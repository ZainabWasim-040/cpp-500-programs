// 385. 2D vector addition and dot product
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 385_vector2d-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Vector2D {
    double x, y;
public:
    Vector2D(double a, double b) : x(a), y(b) {}
    Vector2D operator+(const Vector2D& o) const { return Vector2D(x + o.x, y + o.y); }
    double dot(const Vector2D& o) const { return x * o.x + y * o.y; }
    void display() const { cout << "(" << x << ", " << y << ")" << endl; }
};

int main() {
    Vector2D a(3, 4), b(1, 2);
    (a + b).display();
    cout << "Dot product = " << a.dot(b) << endl;
    return 0;
}
