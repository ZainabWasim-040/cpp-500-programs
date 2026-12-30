// 356. Savings account inheriting from bank account
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 356_savings-account-inheritance.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Account {
protected:
    double balance;
public:
    Account(double b) : balance(b) {}
    double getBalance() const { return balance; }
};
class SavingsAccount : public Account {
    double rate;
public:
    SavingsAccount(double b, double r) : Account(b), rate(r) {}
    void addInterest() { balance += balance * rate / 100; }
};

int main() {
    SavingsAccount acc(100000, 8);
    acc.addInterest();
    cout << "Balance after interest = Rs. " << acc.getBalance() << endl;
    return 0;
}
