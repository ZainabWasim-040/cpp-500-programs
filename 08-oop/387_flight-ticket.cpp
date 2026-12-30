// 387. Flight ticket with baggage charge
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 387_flight-ticket.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class FlightTicket {
    string passenger, destination; double fare;
public:
    FlightTicket(string p, string d, double f) : passenger(p), destination(d), fare(f) {}
    double total(double baggageKg) const {
        return fare + max(0.0, baggageKg - 20) * 500;
    }
    void display() const { cout << passenger << " flying to " << destination << endl; }
};

int main() {
    FlightTicket t("Zainab", "Karachi", 25000);
    t.display();
    cout << "Total with 25 kg baggage = Rs. " << t.total(25) << endl;
    return 0;
}
