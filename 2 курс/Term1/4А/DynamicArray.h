#pragma once
#include <iostream>

using namespace std;

class DynamicArray {
private:
    int* values;
    int size;

public:
    DynamicArray();
    ~DynamicArray();

    DynamicArray(const DynamicArray&) = delete;
    DynamicArray& operator=(const DynamicArray&) = delete;

    static int readInteger(istream& input);

    void fill(istream& input, const int count);
    void write(ostream& output) const;

    int getSize() const;
    int getElement(const int index) const;
    long long sum() const;
};