// 355. Bank account with deposit and withdrawal
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 355_bank-account.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class BankAccount {
    string holder; double balance;
public:
    BankAccount(string h, double b) : holder(h), balance(b) {}
    void deposit(double amount) { balance += amount; }
    bool withdraw(double amount) { if (amount > balance) return false; balance -= amount; return true; }
    void display() const { cout << holder << ": Rs. " << balance << endl; }
};

int main() {
    BankAccount acc("Zainab", 50000);
    acc.deposit(10000);
    acc.withdraw(15000);
    acc.display();
    return 0;
}
