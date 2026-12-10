#pragma once
#include <iostream>

using namespace std;

class DynamicArray {
private:
    int size;
    int* values;

public:
    explicit DynamicArray(const int count);
    ~DynamicArray();

    DynamicArray(const DynamicArray&) = delete;
    DynamicArray& operator=(const DynamicArray&) = delete;

    static int readInteger(istream& input);
    void read(istream& input);
    void write(ostream& output) const;
    long long sum() const;
};