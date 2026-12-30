// 346. Print a star triangle from a function
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 346_pattern-function.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

void printTriangle(int rows) {
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) cout << "* ";
        cout << endl;
    }
}

int main() {
    printTriangle(5);
    return 0;
}
