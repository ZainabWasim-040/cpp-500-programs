// 498. Mini project: GPA calculator
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 498_gpa-calculator-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<pair<double,int>> courses = {{4.0, 3}, {3.7, 3}, {3.3, 2}, {4.0, 1}};  // grade points, credit hours
    double points = 0;
    int credits = 0;
    for (auto& course : courses) { points += course.first * course.second; credits += course.second; }
    cout << "GPA = " << points / credits << endl;
    return 0;
}
