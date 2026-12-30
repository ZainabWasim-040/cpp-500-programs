// 383. Dynamic array class using new and delete
// A small class-based program with fixed example data.
// Compile: g++ -std=c++17 383_dynamic-array-class.cpp -o program && ./program

#include <bits/stdc++.h>
using namespace std;

class DynamicArray {
    int* data; int size;
public:
    DynamicArray(int s) : size(s) { data = new int[size]{}; }
    ~DynamicArray() { delete[] data; }
    void set(int index, int value) { if (index >= 0 && index < size) data[index] = value; }
    int sum() const { int total = 0; for (int i = 0; i < size; i++) total += data[i]; return total; }
};

int main() {
    DynamicArray a(5);
    for (int i = 0; i < 5; i++) a.set(i, (i + 1) * 10);
    cout << "Sum = " << a.sum() << endl;
    return 0;
}
