// 379. Transfer between two bank accounts
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 379_bank-transfer.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Account {
    string holder; double balance;
public:
    Account(string h, double b) : holder(h), balance(b) {}
    bool transferTo(Account& other, double amount) {
        if (amount > balance) return false;
        balance -= amount; other.balance += amount; return true;
    }
    void display() const { cout << holder << ": Rs. " << balance << endl; }
};

int main() {
    Account a("Zainab", 50000), b("Ayesha", 20000);
    a.transferTo(b, 10000);
    a.display();
    b.display();
    return 0;
}
