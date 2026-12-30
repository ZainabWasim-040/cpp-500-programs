// 358. Manager inheriting from employee
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 358_manager-inheritance.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Employee {
protected:
    string name; double salary;
public:
    Employee(string n, double s) : name(n), salary(s) {}
};
class Manager : public Employee {
    double bonus;
public:
    Manager(string n, double s, double b) : Employee(n, s), bonus(b) {}
    void display() const { cout << name << " total pay = Rs. " << salary + bonus << endl; }
};

int main() {
    Manager m("Sara", 200000, 50000);
    m.display();
    return 0;
}
