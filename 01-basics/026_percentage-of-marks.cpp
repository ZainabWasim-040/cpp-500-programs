// 026. Percentage from obtained and total marks
// Fixed example values are used so the program runs without input.
// Compile: g++ -std=c++17 026_percentage-of-marks.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double obtained = 425, total = 500;
    cout << "Percentage = " << obtained / total * 100 << "%" << endl;
    return 0;
}
