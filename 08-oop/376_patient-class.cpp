// 376. Patient class with BMI
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 376_patient-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Patient {
    string name; double weightKg, heightM;
public:
    Patient(string n, double w, double h) : name(n), weightKg(w), heightM(h) {}
    double bmi() const { return weightKg / (heightM * heightM); }
    void display() const { cout << name << " BMI = " << bmi() << endl; }
};

int main() {
    Patient p("Ayesha", 60, 1.65);
    p.display();
    return 0;
}
