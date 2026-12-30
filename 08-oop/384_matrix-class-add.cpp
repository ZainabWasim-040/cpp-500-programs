// 384. Matrix class addition (2x2)
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 384_matrix-class-add.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Matrix {
public:
    int a[2][2];
    Matrix(int w, int x, int y, int z) { a[0][0] = w; a[0][1] = x; a[1][0] = y; a[1][1] = z; }
    Matrix operator+(const Matrix& o) const {
        return Matrix(a[0][0] + o.a[0][0], a[0][1] + o.a[0][1],
                      a[1][0] + o.a[1][0], a[1][1] + o.a[1][1]);
    }
    void display() const {
        for (int i = 0; i < 2; i++) { for (int j = 0; j < 2; j++) cout << a[i][j] << " "; cout << endl; }
    }
};

int main() {
    Matrix m1(1, 2, 3, 4), m2(5, 6, 7, 8);
    (m1 + m2).display();
    return 0;
}
