// 060. Grade from percentage marks
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 060_grade-from-marks.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double marks = 83;
    char grade = marks >= 90 ? 'A' : marks >= 80 ? 'B' : marks >= 70 ? 'C' : marks >= 60 ? 'D' : 'F';
    cout << "Grade = " << grade << endl;
    return 0;
}
