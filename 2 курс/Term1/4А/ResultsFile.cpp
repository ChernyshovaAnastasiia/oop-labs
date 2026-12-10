#include "ResultsFile.h"
#include <fstream>
#include <stdexcept>
#include <string>

using namespace std;

void ResultsFile::saveArray(const DynamicArray& array) const {
    ofstream file(fileName, ios::trunc);

    if (!file) {
        throw runtime_error(
            "Не вдалося відкрити results.txt для запису."
        );
    }

    file << "Масив:";
    array.write(file);
    file << '\n';

    file.close();

    if (!file) {
        throw runtime_error(
            "Не вдалося зберегти масив у results.txt."
        );
    }
}

void ResultsFile::appendSum(const long long total) const {
    ofstream file(fileName, ios::app);

    if (!file) {
        throw runtime_error(
            "Не вдалося відкрити results.txt для дозапису."
        );
    }

    file << "Сума: " << total << '\n';

    file.close();

    if (!file) {
        throw runtime_error(
            "Не вдалося дозаписати суму в results.txt."
        );
    }
}

void ResultsFile::display(ostream& output) const {
    ifstream file(fileName);

    if (!file) {
        throw runtime_error(
            "Не вдалося відкрити results.txt для читання."
        );
    }

    string line;

    while (getline(file, line)) {
        output << line << '\n';
    }

    if (file.bad() || !file.eof()) {
        throw runtime_error(
            "Помилка під час читання results.txt."
        );
    }

    if (!output) {
        throw runtime_error(
            "Не вдалося вивести вміст файлу."
        );
    }
}