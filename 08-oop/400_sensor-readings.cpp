// 400. Sensor readings with average and alert
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 400_sensor-readings.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class TemperatureSensor {
    vector<double> readings;
public:
    void addReading(double value) { readings.push_back(value); }
    double average() const { return accumulate(readings.begin(), readings.end(), 0.0) / readings.size(); }
    bool alert() const { return average() > 40; }
};

int main() {
    TemperatureSensor sensor;
    for (double v : {38.5, 41.0, 42.5}) sensor.addReading(v);
    cout << "Average = " << sensor.average() << " C" << endl;
    cout << (sensor.alert() ? "ALERT: too hot" : "Temperature normal") << endl;
    return 0;
}
