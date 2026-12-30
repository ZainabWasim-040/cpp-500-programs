// 372. Person and Student inheritance
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 372_person-student-inheritance.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Person {
protected:
    string name; int age;
public:
    Person(string n, int a) : name(n), age(a) {}
};
class Student : public Person {
    string university;
public:
    Student(string n, int a, string u) : Person(n, a), university(u) {}
    void display() const { cout << name << ", " << age << ", studies at " << university << endl; }
};

int main() {
    Student s("Zainab", 20, "Foundation University Islamabad");
    s.display();
    return 0;
}
