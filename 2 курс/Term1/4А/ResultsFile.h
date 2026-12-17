#pragma once
#include "DynamicArray.h"

class ResultsFile {
private:
    const char* const fileName = "results.txt";

public:
    void saveArray(const DynamicArray& array) const;
    bool readArray(DynamicArray& array, long long& savedSum) const;
    long long appendSum() const;
};