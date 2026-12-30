// 380. Digital wallet with spending limit check
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 380_wallet-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Wallet {
    double balance, dailyLimit, spentToday = 0;
public:
    Wallet(double b, double limit) : balance(b), dailyLimit(limit) {}
    bool pay(double amount) {
        if (amount > balance || spentToday + amount > dailyLimit) return false;
        balance -= amount; spentToday += amount; return true;
    }
    double getBalance() const { return balance; }
};

int main() {
    Wallet w(20000, 5000);
    cout << (w.pay(3000) ? "Paid" : "Declined") << endl;
    cout << (w.pay(3000) ? "Paid" : "Declined (daily limit)") << endl;
    cout << "Balance = Rs. " << w.getBalance() << endl;
    return 0;
}
