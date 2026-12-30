// 386. Hotel room booking
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 386_hotel-room-booking.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class HotelRoom {
    int roomNumber; double pricePerNight; bool booked = false;
public:
    HotelRoom(int number, double price) : roomNumber(number), pricePerNight(price) {}
    double book(int nights) { booked = true; return pricePerNight * nights; }
    void display() const { cout << "Room " << roomNumber << (booked ? " booked" : " available") << endl; }
};

int main() {
    HotelRoom room(305, 12000);
    cout << "3 nights cost Rs. " << room.book(3) << endl;
    room.display();
    return 0;
}
