// 065. Equilateral, isosceles or scalene triangle
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 065_triangle-type-by-sides.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 5, b = 5, c = 8;
    if (a == b && b == c) cout << "Equilateral" << endl;
    else if (a == b || b == c || a == c) cout << "Isosceles" << endl;
    else cout << "Scalene" << endl;
    return 0;
}
