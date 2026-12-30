// 398. Payment methods with polymorphism
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 398_payment-polymorphism.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Payment {
public:
    virtual void pay(double amount) const = 0;
    virtual ~Payment() = default;
};
class CashPayment : public Payment {
public:
    void pay(double amount) const override { cout << "Paid Rs. " << amount << " in cash" << endl; }
};
class CardPayment : public Payment {
public:
    void pay(double amount) const override { cout << "Paid Rs. " << amount << " by card" << endl; }
};

int main() {
    CashPayment cash;
    CardPayment card;
    cash.pay(1500);
    card.pay(1500);
    return 0;
}
