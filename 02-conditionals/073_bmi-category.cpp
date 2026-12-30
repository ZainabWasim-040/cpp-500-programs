// 073. BMI category from a BMI value
// Decision-making with if-else, switch or the ternary operator.
// Compile: g++ -std=c++17 073_bmi-category.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    double bmi = 23.4;
    if (bmi < 18.5) cout << "Underweight" << endl;
    else if (bmi < 25) cout << "Normal" << endl;
    else if (bmi < 30) cout << "Overweight" << endl;
    else cout << "Obese" << endl;
    return 0;
}
