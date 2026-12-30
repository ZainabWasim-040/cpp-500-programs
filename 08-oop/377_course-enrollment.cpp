// 377. Course with enrolled students
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 377_course-enrollment.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Course {
    string title; vector<string> students;
public:
    Course(string t) : title(t) {}
    void enroll(string student) { students.push_back(student); }
    void display() const {
        cout << title << " students: ";
        for (string s : students) cout << s << " ";
        cout << endl;
    }
};

int main() {
    Course c("Data Structures");
    c.enroll("Zainab");
    c.enroll("Ayesha");
    c.display();
    return 0;
}
