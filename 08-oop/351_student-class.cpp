// 351. Student class with marks and grade
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 351_student-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Student {
    string name; int marks;
public:
    Student(string n, int m) : name(n), marks(m) {}
    char grade() const { return marks >= 90 ? 'A' : marks >= 80 ? 'B' : marks >= 70 ? 'C' : 'F'; }
    void display() const { cout << name << " scored " << marks << " (Grade " << grade() << ")" << endl; }
};

int main() {
    Student s("Zainab", 88);
    s.display();
    return 0;
}
