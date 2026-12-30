// 353. Book class with price after discount
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 353_book-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Book {
    string title, author; double price;
public:
    Book(string t, string a, double p) : title(t), author(a), price(p) {}
    double discountedPrice(double percent) const { return price * (1 - percent / 100); }
    void display() const { cout << title << " by " << author << " - Rs. " << price << endl; }
};

int main() {
    Book b("C++ Primer", "Stanley Lippman", 4500);
    b.display();
    cout << "After 10% discount: Rs. " << b.discountedPrice(10) << endl;
    return 0;
}
