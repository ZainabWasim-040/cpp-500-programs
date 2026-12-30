// 352. Teacher class with subject and experience
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 352_teacher-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Teacher {
    string name, subject; int years;
public:
    Teacher(string n, string s, int y) : name(n), subject(s), years(y) {}
    void display() const { cout << name << " teaches " << subject << " (" << years << " years experience)" << endl; }
};

int main() {
    Teacher t("Dr. Ahmed", "Data Structures", 12);
    t.display();
    return 0;
}
