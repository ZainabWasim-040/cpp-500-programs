// 366. Time class adding minutes
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 366_time-add.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Time {
    int hours, minutes;
public:
    Time(int h, int m) : hours(h), minutes(m) {}
    void addMinutes(int extra) {
        minutes += extra;
        hours = (hours + minutes / 60) % 24;
        minutes %= 60;
    }
    void display() const { cout << hours << ":" << (minutes < 10 ? "0" : "") << minutes << endl; }
};

int main() {
    Time t(23, 45);
    t.addMinutes(30);
    t.display();
    return 0;
}
