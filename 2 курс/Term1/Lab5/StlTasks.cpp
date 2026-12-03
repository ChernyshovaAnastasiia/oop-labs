#include "StlTasks.h"
#include <fstream>
#include <stdexcept>
#include <climits>
#include <utility>
using namespace std;

StlTasks::StlTasks() : loaded(false) {
}

void StlTasks::loadFromFile(const char* fileName) {
    if (fileName == nullptr || *fileName == '\0') {
        throw invalid_argument("Некоректна назва файлу.");
    }

    ifstream fin(fileName);

    if (!fin.is_open()) {
        throw runtime_error("Не вдалося відкрити stl_data.txt.");
    }

    vector<int> newNumbers;
    list<int> newValues;
    map<string, int> newStudents;

    int count;

    if (!(fin >> count) || count < 0 || count > 10000) {
        throw runtime_error("Некоректна кількість елементів vector.");
    }

    for (int i = 0; i < count; i++) {
        int number;

        if (!(fin >> number)) {
            throw runtime_error("Помилка читання елемента vector.");
        }

        newNumbers.push_back(number);
    }

    if (!(fin >> count) || count < 0 || count > 10000) {
        throw runtime_error("Некоректна кількість елементів list.");
    }

    for (int i = 0; i < count; i++) {
        int number;

        if (!(fin >> number)) {
            throw runtime_error("Помилка читання елемента list.");
        }

        newValues.push_back(number);
    }

    if (!(fin >> count) || count < 0 || count > 10000) {
        throw runtime_error("Некоректна кількість студентів.");
    }

    for (int i = 0; i < count; i++) {
        string name;
        int grade;

        if (!(fin >> name >> grade)) {
            throw runtime_error("Помилка читання даних студента.");
        }

        if (!newStudents.insert(make_pair(name, grade)).second) {
            throw runtime_error("У файлі повторюється ім'я студента.");
        }
    }

    char extra;

    if (fin >> extra) {
        throw runtime_error("У файлі є зайві дані.");
    }

    if (!fin.eof()) {
        throw runtime_error("Помилка завершення читання файлу.");
    }

    numbers = newNumbers;
    values = newValues;
    students = newStudents;

    loaded = true;
}


bool StlTasks::isLoaded() const {
    return loaded;
}

const vector<int>& StlTasks::getNumbers() const {
    return numbers;
}

const list<int>& StlTasks::getValues() const {
    return values;
}

const map<string, int>& StlTasks::getStudents() const {
    return students;
}


bool StlTasks::hasDuplicates() const {
    if (!loaded) {
        throw runtime_error("Спочатку завантажте дані STL.");
    }

    for (vector<int>::const_iterator first = numbers.begin();
        first != numbers.end(); ++first) {

        for (vector<int>::const_iterator second = first + 1;
            second != numbers.end(); ++second) {

            if (*first == *second) {
                return true;
            }
        }
    }

    return false;
}

void StlTasks::replaceNegatives() {
    if (!loaded) {
        throw runtime_error("Спочатку завантажте дані STL.");
    }

    for (list<int>::iterator it = values.begin();
        it != values.end(); ++it) {

        if (*it == INT_MIN) {
            throw overflow_error("Модуль INT_MIN не вміщується в int.");
        }
    }

    for (list<int>::iterator it = values.begin();
        it != values.end(); ++it) {

        if (*it < 0) {
            *it = -*it;
        }
    }
}

vector<string> StlTasks::findStudentsAtLeast(
    const int minimumGrade) const {

    if (!loaded) {
        throw runtime_error("Спочатку завантажте дані STL.");
    }

    vector<string> found;

    for (map<string, int>::const_iterator it = students.begin();
        it != students.end(); ++it) {

        if (it->second >= minimumGrade) {
            found.push_back(it->first);
        }
    }

    return found;
}