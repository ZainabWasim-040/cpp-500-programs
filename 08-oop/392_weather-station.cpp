// 392. Weather station average temperature
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 392_weather-station.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class WeatherStation {
    vector<double> readings;
public:
    void record(double temp) { readings.push_back(temp); }
    double average() const { return accumulate(readings.begin(), readings.end(), 0.0) / readings.size(); }
    double hottest() const { return *max_element(readings.begin(), readings.end()); }
};

int main() {
    WeatherStation station;
    for (double t : {32.5, 35.0, 38.2, 36.1}) station.record(t);
    cout << "Average = " << station.average() << " C, Hottest = " << station.hottest() << " C" << endl;
    return 0;
}
