// 395. Static counter of created objects
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 395_static-object-counter.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Student {
    string name;
    static int count;
public:
    Student(string n) : name(n) { count++; }
    static int totalStudents() { return count; }
    void display() const { cout << name << endl; }
};
int Student::count = 0;

int main() {
    Student a("Zainab"), b("Ayesha"), c("Ali");
    a.display(); b.display(); c.display();
    cout << "Total students = " << Student::totalStudents() << endl;
    return 0;
}
