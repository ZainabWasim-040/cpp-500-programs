// 368. Car class with fuel and mileage
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 368_car-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Car {
    string model; double fuelLitres, mileagePerLitre;
public:
    Car(string m, double f, double mileage) : model(m), fuelLitres(f), mileagePerLitre(mileage) {}
    double rangeKm() const { return fuelLitres * mileagePerLitre; }
    void display() const { cout << model << " can travel " << rangeKm() << " km" << endl; }
};

int main() {
    Car c("Corolla", 40, 15);
    c.display();
    return 0;
}
