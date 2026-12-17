#include "ResultsFile.h"
#include <fstream>
#include <stdexcept>
#include <string>

using namespace std;

void ResultsFile::saveArray(const DynamicArray& array) const {
    if (array.getSize() == 0) {
        throw logic_error("Спочатку створіть або зчитайте масив.");
    }

    ofstream file(fileName, ios::trunc);

    if (!file) {
        throw runtime_error("Не вдалося відкрити results.txt для запису.");
    }

    file << array.getSize() << '\n';
    array.write(file);
    file << '\n';

    file.close();

    if (!file) {
        throw runtime_error("Помилка запису масиву у results.txt.");
    }
}

bool ResultsFile::readArray(DynamicArray& array, long long& savedSum) const {
    ifstream file(fileName);

    if (!file) {
        throw runtime_error("Не вдалося відкрити results.txt для читання.");
    }

    const int count = DynamicArray::readInteger(file);

    array.fill(file, count);

    string label;

    if (!(file >> label)) {
        if (file.eof() && !file.bad()) {
            return false;
        }

        throw runtime_error("Помилка читання results.txt.");
    }

    if (label != "Сума:" || !(file >> savedSum)) {
        throw runtime_error("Неправильний запис суми у results.txt.");
    }

    string extra;

    if (file >> extra) {
        throw runtime_error("Після суми у файлі знайдено зайві дані.");
    }

    if (file.bad() || !file.eof()) {
        throw runtime_error("Помилка читання results.txt.");
    }

    return true;
}

long long ResultsFile::appendSum() const {
    DynamicArray fileArray;
    long long savedSum = 0;

    if (readArray(fileArray, savedSum)) {
        throw logic_error("Суму вже дозаписано у results.txt.");
    }

    const long long total = fileArray.sum();

    ofstream file(fileName, ios::app);

    if (!file) {
        throw runtime_error("Не вдалося відкрити results.txt для дозапису.");
    }

    file << "Сума: " << total << '\n';
    file.close();

    if (!file) {
        throw runtime_error("Помилка дозапису суми у results.txt.");
    }

    return total;
}