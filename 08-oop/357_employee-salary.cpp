// 357. Employee class with annual salary
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 357_employee-salary.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Employee {
    string name; double monthlySalary;
public:
    Employee(string n, double s) : name(n), monthlySalary(s) {}
    double annualSalary() const { return monthlySalary * 12; }
    void display() const { cout << name << " earns Rs. " << annualSalary() << " per year" << endl; }
};

int main() {
    Employee e("Ali", 120000);
    e.display();
    return 0;
}
