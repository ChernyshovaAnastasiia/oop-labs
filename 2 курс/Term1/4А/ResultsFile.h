#pragma once
#include "DynamicArray.h"

class ResultsFile {
private:
    const char* const fileName = "results.txt";

public:
    void saveArray(const DynamicArray& array) const;
    void appendSum(const long long total) const;
    void display(ostream& output) const;
};