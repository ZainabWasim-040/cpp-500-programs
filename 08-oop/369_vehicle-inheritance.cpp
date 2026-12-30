// 369. Vehicle, Car and Bike inheritance
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 369_vehicle-inheritance.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Vehicle {
protected:
    string name;
public:
    Vehicle(string n) : name(n) {}
    virtual void describe() const { cout << name << " is a vehicle" << endl; }
    virtual ~Vehicle() = default;
};
class Bike : public Vehicle {
public:
    Bike(string n) : Vehicle(n) {}
    void describe() const override { cout << name << " is a two-wheeler" << endl; }
};

int main() {
    Bike b("Honda CD70");
    b.describe();
    return 0;
}
