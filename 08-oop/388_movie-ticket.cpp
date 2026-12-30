// 388. Movie ticket pricing by seat type
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 388_movie-ticket.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class MovieTicket {
    string movie; int seats; bool premium;
public:
    MovieTicket(string m, int s, bool p) : movie(m), seats(s), premium(p) {}
    double total() const { return seats * (premium ? 1200 : 700); }
    void display() const { cout << movie << ": " << seats << " seats, Rs. " << total() << endl; }
};

int main() {
    MovieTicket t("Animated Adventure", 4, true);
    t.display();
    return 0;
}
