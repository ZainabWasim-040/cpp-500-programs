// 177. Rectangle of stars
// Nested loops print the pattern row by row.
// Compile: g++ -std=c++17 177_star-rectangle.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    int rows = 4, cols = 10;
    for (int i = 1; i <= rows; i++) { for (int j = 1; j <= cols; j++) cout << "* "; cout << endl; }
    return 0;
}
