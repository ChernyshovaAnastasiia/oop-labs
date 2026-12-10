#include "DynamicArray.h"
#include <sstream>
#include <stdexcept>
#include <string>

using namespace std;

DynamicArray::DynamicArray(const int count)
    : size(count), values(nullptr) {
    if (count <= 0) {
        throw invalid_argument(
            "Кількість елементів має бути більшою за нуль."
        );
    }

    values = new int[count] {};
}

DynamicArray::~DynamicArray() {
    delete[] values;
}

int DynamicArray::readInteger(istream& input) {
    string token;

    if (!(input >> token)) {
        throw runtime_error(
            "Введення перервано або чисел недостатньо."
        );
    }

    istringstream number(token);
    int value;
    char extra;

    if (!(number >> value) || number.get(extra)) {
        throw invalid_argument(
            "Очікувалося ціле число типу int. Отримано: " + token
        );
    }

    return value;
}

void DynamicArray::read(istream& input) {
    for (int i = 0; i < size; ++i) {
        *(values + i) = readInteger(input);
    }
}

void DynamicArray::write(ostream& output) const {
    for (int i = 0; i < size; ++i) {
        output << ' ' << *(values + i);
    }
}

long long DynamicArray::sum() const {
    long long total = 0;

    for (int i = 0; i < size; ++i) {
        total += *(values + i);
    }

    return total;
}