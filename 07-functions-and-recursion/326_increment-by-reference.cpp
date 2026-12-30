// 326. Modify a variable through a reference
// The logic lives in a function; main() calls it with fixed example values.
// Compile: g++ -std=c++17 326_increment-by-reference.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

void addBonus(int& marks, int bonus) { marks += bonus; }

int main() {
    int marks = 78;
    addBonus(marks, 5);
    cout << "Marks after bonus = " << marks << endl;
    return 0;
}
