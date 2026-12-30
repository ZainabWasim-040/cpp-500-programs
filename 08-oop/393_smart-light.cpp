// 393. Smart light with brightness control
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 393_smart-light.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class SmartLight {
    bool on = false; int brightness = 50;
public:
    void turnOn() { on = true; }
    void setBrightness(int level) { brightness = max(0, min(100, level)); }
    void status() const { cout << "Light " << (on ? "ON" : "OFF") << " at " << brightness << "% brightness" << endl; }
};

int main() {
    SmartLight light;
    light.turnOn();
    light.setBrightness(80);
    light.status();
    return 0;
}
