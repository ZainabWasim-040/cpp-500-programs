// 391. Gym member BMI and category
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 391_gym-member.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class GymMember {
    string name; double weightKg, heightM;
public:
    GymMember(string n, double w, double h) : name(n), weightKg(w), heightM(h) {}
    void report() const {
        double bmi = weightKg / (heightM * heightM);
        cout << name << " BMI " << bmi << " (" << (bmi < 25 ? "healthy range" : "above healthy range") << ")" << endl;
    }
};

int main() {
    GymMember m("Zainab", 60, 1.65);
    m.report();
    return 0;
}
