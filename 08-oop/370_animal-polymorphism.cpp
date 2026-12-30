// 370. Animal polymorphism with virtual sound
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 370_animal-polymorphism.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class Animal {
public:
    virtual void sound() const { cout << "Some animal sound" << endl; }
    virtual ~Animal() = default;
};
class Dog : public Animal {
public:
    void sound() const override { cout << "Woof" << endl; }
};
class Cat : public Animal {
public:
    void sound() const override { cout << "Meow" << endl; }
};

int main() {
    vector<Animal*> animals = {new Dog(), new Cat()};
    for (Animal* a : animals) { a->sound(); delete a; }
    return 0;
}
