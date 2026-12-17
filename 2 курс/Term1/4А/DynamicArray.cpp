#include "DynamicArray.h"
#include <sstream>
#include <stdexcept>
#include <string>

using namespace std;

DynamicArray::DynamicArray() : values(nullptr), size(0) {
}

DynamicArray::~DynamicArray() {
    delete[] values;
}

int DynamicArray::readInteger(istream& input) {
    string token;

    if (!(input >> token)) {
        throw runtime_error("Недостатньо даних для зчитування числа.");
    }

    istringstream number(token);
    int value;
    char extra;

    if (!(number >> value) || number.get(extra)) {
        throw invalid_argument("Очікувалося ціле число. Отримано: " + token);
    }

    return value;
}

void DynamicArray::fill(istream& input, const int count) {
    if (count <= 0) {
        throw invalid_argument("Кількість елементів має бути більшою за нуль.");
    }

    int* newValues = new int[count];

    try {
        for (int i = 0; i < count; ++i) {
            *(newValues + i) = readInteger(input);
        }
    }
    catch (...) {
        delete[] newValues;
        throw;
    }

    delete[] values;
    values = newValues;
    size = count;
}

void DynamicArray::write(ostream& output) const {
    if (size == 0) {
        throw logic_error("Масив порожній.");
    }

    for (int i = 0; i < size; ++i) {
        if (i > 0) {
            output << ' ';
        }

        output << *(values + i);
    }
}

int DynamicArray::getSize() const {
    return size;
}

int DynamicArray::getElement(const int index) const {
    if (size == 0) {
        throw logic_error("Спочатку створіть або зчитайте масив.");
    }

    if (index < 0 || index >= size) {
        throw out_of_range("Індекс виходить за межі масиву.");
    }

    return *(values + index);
}

long long DynamicArray::sum() const {
    if (size == 0) {
        throw logic_error("Неможливо обчислити суму порожнього масиву.");
    }

    long long total = 0;

    for (int i = 0; i < size; ++i) {
        total += *(values + i);
    }

    return total;
}