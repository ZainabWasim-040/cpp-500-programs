// 394. Thermostat that decides heating or cooling
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 394_thermostat-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Thermostat {
    double target;
public:
    Thermostat(double t) : target(t) {}
    string action(double current) const {
        if (current < target - 1) return "Heating";
        if (current > target + 1) return "Cooling";
        return "Idle";
    }
};

int main() {
    Thermostat thermostat(24);
    cout << "At 30 C: " << thermostat.action(30) << endl;
    cout << "At 20 C: " << thermostat.action(20) << endl;
    cout << "At 24 C: " << thermostat.action(24) << endl;
    return 0;
}
