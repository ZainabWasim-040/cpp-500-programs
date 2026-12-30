// 100. Grade points from a letter grade
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 100_exam-grade-points.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    char grade = 'B';
    double points = grade == 'A' ? 4.0 : grade == 'B' ? 3.0 : grade == 'C' ? 2.0 : grade == 'D' ? 1.0 : 0.0;
    cout << "Grade points = " << points << endl;
    return 0;
}
