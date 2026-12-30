// 490. Mini project: attendance check with sets
// Uses the C++ Standard Library with fixed example data.
// Compile: g++ -std=c++17 490_attendance-mini.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

int main() {
    set<string> allStudents = {"Zainab", "Ayesha", "Ali", "Sara"};
    set<string> present = {"Zainab", "Ali", "Sara"};
    cout << "Absent: ";
    for (string name : allStudents) if (!present.count(name)) cout << name << " ";
    cout << endl << "Present: " << present.size() << " of " << allStudents.size() << endl;
    return 0;
}
